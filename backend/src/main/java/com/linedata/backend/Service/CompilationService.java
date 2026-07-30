package com.linedata.backend.service;

import com.jcraft.jsch.*;
import com.linedata.backend.model.CompilationDto;
import com.linedata.backend.model.TableReponseDto;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Service;
import org.springframework.web.multipart.MultipartFile;

import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

@Service
public class CompilationService {

    @Value("${ssh.host:VAPP00049.asp.linedata.com}")
    private String sshHost;

    @Value("${ssh.username:}")
    private String sshUsername;

    @Value("${ssh.password:}")
    private String sshPassword;

    @Value("${ssh.target-dir:procCompile}")
    private String targetDir;

    private static final String DEFAULT_SERVER = "VAPP00049.asp.linedata.com";
    private static final int SSH_PORT = 22;

    private String sanitizeAndValidateFileName(String originalFilename) {
        if (originalFilename == null || originalFilename.isBlank()) {
            throw new IllegalArgumentException("Le nom du fichier est invalide.");
        }

        String cleanName = Paths.get(originalFilename).getFileName().toString();

        if (!cleanName.matches("^[a-zA-Z0-9_.-]+$")) {
            throw new IllegalArgumentException("Nom de fichier invalide ou suspect : " + cleanName);
        }

        return cleanName;
    }

    private String getEffectiveTargetDir() {
        return (targetDir != null && !targetDir.isBlank()) ? targetDir.trim() : "procCompile";
    }

    public CompilationDto uploadAndCompile(MultipartFile file, String host, String username, String password) throws Exception {
        String safeFileName = sanitizeAndValidateFileName(file.getOriginalFilename());
        String targetHost = (host == null || host.isBlank()) ? DEFAULT_SERVER : host;
        String effectiveTargetDir = getEffectiveTargetDir();

        Session session = null;
        try {
            session = createSshSession(username, targetHost, password);

            executeRemoteCommand(session, "mkdir -p " + effectiveTargetDir);
            uploadFileViaSftp(session, file, effectiveTargetDir, safeFileName, true);
            String command = "if ( -e ~/.login ) source ~/.login; if ( -e ~/.cshrc ) source ~/.cshrc; cd "
                    + effectiveTargetDir + " && ig " + safeFileName;

            SshExecutionResult result = executeRemoteCommand(session, command);
            boolean isSuccess = (result.exitCode() == 0) && !result.output().toLowerCase().contains("error");
            return new CompilationDto(isSuccess, safeFileName, targetHost, username, result.output(), result.exitCode());
        } finally {
            if (session != null && session.isConnected()) {
                session.disconnect();
            }
        }
    }

    public TableReponseDto extractTables(MultipartFile file) throws Exception {
        String safeFilename = sanitizeAndValidateFileName(file.getOriginalFilename());
        String effectiveTargetDir = getEffectiveTargetDir();
        String targetHost = (sshHost != null && !sshHost.isBlank()) ? sshHost.trim() : DEFAULT_SERVER;

        Session session = null;
        try {
            session = createSshSession(sshUsername.trim(), targetHost, sshPassword.trim());

            executeRemoteCommand(session, "mkdir -p " + effectiveTargetDir);
            uploadFileViaSftp(session, file, effectiveTargetDir, safeFilename, false);

            String command = "if ( -e ~/.login ) source ~/.login; if ( -e ~/.cshrc ) source ~/.cshrc; cd "
                    + effectiveTargetDir + " && ig -i " + safeFilename;

            SshExecutionResult result = executeRemoteCommand(session, command);

            String logs = result.output();
            List<String> tempTables = extractTabFilesFromLogs(logs);
            boolean success = logs.contains("OK Resolution") || result.exitCode() == 0;
            return new TableReponseDto(safeFilename, success, tempTables, logs);
        } finally {
            if (session != null && session.isConnected()) {
                session.disconnect();
            }
        }
    }

    private Session createSshSession(String username, String host, String password) throws JSchException {
        JSch jsch = new JSch();
        jsch.removeAllIdentity();
        Session session = jsch.getSession(username, host, SSH_PORT);
        session.setPassword(password);

        java.util.Properties config = new java.util.Properties();
        config.put("StrictHostKeyChecking", "no");
        config.put("server_host_key", "ssh-rsa,ssh-dss");
        config.put("PubkeyAcceptedAlgorithms", "ssh-rsa,ssh-dss");
        config.put("PreferredAuthentications", "password,keyboard-interactive");
        session.setConfig(config);

        session.connect(10000);
        return session;
    }

    private void uploadFileViaSftp(Session session, MultipartFile file, String targetDir, String fileName, boolean createBackup) throws Exception {
        ChannelSftp channelSftp = (ChannelSftp) session.openChannel("sftp");
        try {
            channelSftp.connect();
            channelSftp.cd(targetDir);

            if (createBackup) {
                try {
                    java.util.Vector<ChannelSftp.LsEntry> fileList = channelSftp.ls(".");
                    for (ChannelSftp.LsEntry entry : fileList) {
                        if (entry.getFilename().equals(fileName)) {
                            String backupName = fileName + ".bak_" + System.currentTimeMillis();
                            channelSftp.rename(fileName, backupName);
                            break;
                        }
                    }
                } catch (Exception ignored) {}
            }

            channelSftp.put(file.getInputStream(), fileName, ChannelSftp.OVERWRITE);
        } finally {
            if (channelSftp != null && channelSftp.isConnected()) {
                channelSftp.disconnect();
            }
        }
    }

    private SshExecutionResult executeRemoteCommand(Session session, String command) throws Exception {
        ChannelExec channelExec = (ChannelExec) session.openChannel("exec");
        try {
            channelExec.setCommand(command);
            channelExec.setPty(true);

            InputStream in = channelExec.getInputStream();
            InputStream err = channelExec.getErrStream();
            channelExec.connect();

            StringBuilder logOutput = new StringBuilder();
            byte[] tmp = new byte[1024];
            while (true) {
                while (in.available() > 0) {
                    int i = in.read(tmp, 0, 1024);
                    if (i < 0) break;
                    logOutput.append(new String(tmp, 0, i, StandardCharsets.UTF_8));
                }
                while (err.available() > 0) {
                    int i = err.read(tmp, 0, 1024);
                    if (i < 0) break;
                    logOutput.append(new String(tmp, 0, i, StandardCharsets.UTF_8));
                }
                if (channelExec.isClosed()) {
                    if (in.available() > 0 || err.available() > 0) continue;
                    break;
                }
                Thread.sleep(100);
            }
            return new SshExecutionResult(logOutput.toString(), channelExec.getExitStatus());
        } finally {
            if (channelExec != null && channelExec.isConnected()) {
                channelExec.disconnect();
            }
        }
    }

    private record SshExecutionResult(String output, int exitCode) {}
    private List<String> extractTabFilesFromLogs(String logs) {
        List<String> tables = new ArrayList<>();
        Pattern pattern = Pattern.compile("([a-zA-Z0-9_-]+\\.tab)");
        Matcher matcher = pattern.matcher(logs);
        while (matcher.find()) {
            String tablename = matcher.group(1);
            if (!tables.contains(tablename)) {
                tables.add(tablename);
            }
        }
        return tables;
    }
}