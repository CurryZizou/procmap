package com.linedata.procmap.backend.Service;

import com.jcraft.jsch.*;
import com.linedata.procmap.backend.model.CompilationDto;
import com.linedata.procmap.backend.model.TableReponseDto;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Service;
import org.springframework.web.multipart.MultipartFile;

import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

@Service
public class CompilationService {
    @Value("${ssh.host}")
    private String sshHost;

    @Value("${ssh.username}")
    private String sshUsername;

    @Value("${ssh.password}")
    private String sshPassword;

    @Value("${ssh.target-dir}")
    private String targetDir;

    private static final String DEFAULT_SERVER = "VAPP00049.asp.linedata.com";
    private static final int SSH_PORT = 22;
    private static final String TARGET_DIR = "procCompile";

    public CompilationDto uploadAndCompile(MultipartFile file, String host, String username, String password) throws Exception {
        String targetHost = (host == null || host.isBlank()) ? DEFAULT_SERVER : host;
        String fileName = file.getOriginalFilename();
        JSch jsch = new JSch();
        Session session = jsch.getSession(username, targetHost, SSH_PORT);
        session.setPassword(password);

        java.util.Properties config = new java.util.Properties();
        config.put("StrictHostKeyChecking", "no");
        config.put("server_host_key", "ssh-rsa,ssh-dss");
        config.put("PubkeyAcceptedAlgorithms", "ssh-rsa,ssh-dss");
        config.put("PreferredAuthentications", "password,keyboard-interactive");
        session.setConfig(config);

        session.connect(10000);
        ChannelExec mkdirchannel = (ChannelExec) session.openChannel("exec");
        mkdirchannel.setCommand("mkdir -p " + TARGET_DIR); // Added space after -p
        InputStream mkdirIn = mkdirchannel.getInputStream();
        mkdirchannel.connect();

        byte[] tmpBuffer = new byte[1024];
        while (mkdirIn.read(tmpBuffer) != -1) {}
        mkdirchannel.disconnect();

        ChannelSftp channelSftp = (ChannelSftp) session.openChannel("sftp");
        channelSftp.connect();
        channelSftp.cd(TARGET_DIR);
        @SuppressWarnings("unchecked")
        java.util.Vector<ChannelSftp.LsEntry> fileList = channelSftp.ls(".");
        boolean fileExists = false;
        for (ChannelSftp.LsEntry entry : fileList) {
            if (entry.getFilename().equals(fileName)) {
                fileExists = true;
                break;
            }
        }
        if (fileExists) {
            InputStream existingStream = channelSftp.get(fileName);
            byte[] existingBytes = existingStream.readAllBytes();
            existingStream.close();
            String backupName = fileName + ".bak_" + System.currentTimeMillis();
            channelSftp.rename(fileName, backupName);
        }
        channelSftp.put(file.getInputStream(), fileName, ChannelSftp.OVERWRITE);
        channelSftp.disconnect();

        ChannelExec channelExec = (ChannelExec) session.openChannel("exec");
        String command = "if ( -e ~/.login ) source ~/.login; if ( -e ~/.cshrc ) source ~/.cshrc; cd " + TARGET_DIR + " && ig " + fileName;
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

        int exitCode = channelExec.getExitStatus();
        channelExec.disconnect();
        session.disconnect();
        boolean isSuccess = (exitCode == 0) && !logOutput.toString().toLowerCase().contains("error");
        return new CompilationDto(isSuccess, fileName, targetHost, username, logOutput.toString(), exitCode);
    }

    public TableReponseDto ExtractTables(MultipartFile file) throws Exception {
        System.out.println("DEBUG - SSH User: " + sshUsername);
        System.out.println("DEBUG - SSH Host: " + sshHost);
        System.out.println("DEBUG - SSH Pass Loaded: " + (sshPassword != null && !sshPassword.isBlank()));
        String filename = file.getOriginalFilename();

        JSch jsch = new JSch();
        jsch.removeAllIdentity();
        Session session = jsch.getSession(sshUsername.trim(), sshHost.trim(), SSH_PORT);
        session.setPassword(sshPassword.trim());
        session.setUserInfo(new UserInfo() {
            @Override public String getPassword() { return sshPassword; }
            @Override public boolean promptPassword(String m) { return true; }
            @Override public boolean promptPassphrase(String m) { return true; }
            @Override public boolean promptYesNo(String m) { return true; }
            @Override public void showMessage(String m) {}
            @Override public String getPassphrase() { return null; }
        });

        java.util.Properties config = new java.util.Properties();
        config.put("StrictHostKeyChecking", "no");
        config.put("server_host_key", "ssh-rsa,ssh-dss");
        config.put("PubkeyAcceptedAlgorithms", "ssh-rsa,ssh-dss");
        config.put("PreferredAuthentications", "password");
        session.setConfig(config);
        session.connect();

        ChannelExec mkdirchannel = (ChannelExec) session.openChannel("exec");
        mkdirchannel.setCommand("mkdir -p " + targetDir.trim());
        InputStream mkdirIn = mkdirchannel.getInputStream();
        mkdirchannel.connect();
        byte[] tmpBuffer = new byte[1024];
        while (mkdirIn.read(tmpBuffer) != -1) {}
        mkdirchannel.disconnect();

        ChannelSftp channelSftp = (ChannelSftp) session.openChannel("sftp");
        channelSftp.connect();
        channelSftp.cd(targetDir.trim());
        channelSftp.put(file.getInputStream(), filename, ChannelSftp.OVERWRITE);
        channelSftp.disconnect();
        ChannelExec channelExec = (ChannelExec) session.openChannel("exec");
        String command = "if ( -e ~/.login ) source ~/.login; if ( -e ~/.cshrc ) source ~/.cshrc; cd " + targetDir + " && ig -i " + filename;
        channelExec.setCommand(command);
        channelExec.setPty(true);
        InputStream in = channelExec.getInputStream();
        channelExec.connect();

        StringBuilder logOutput = new StringBuilder();
        byte[] buffer = new byte[1024];
        while (true) {
            while (in.available() > 0) {
                int i = in.read(buffer, 0, 1024);
                if (i < 0) break;
                logOutput.append(new String(buffer, 0, i, java.nio.charset.StandardCharsets.ISO_8859_1));
            }
            if (channelExec.isClosed()) {
                break;
            }
            Thread.sleep(100);
        }
        channelExec.disconnect();
        session.disconnect();

        String logs = logOutput.toString();
        List<String> tempTables = extractTabFilesFromLogs(logs);
        boolean success = logs.contains("OK Resolution") || channelExec.getExitStatus() == 0;
        return new TableReponseDto(filename, success, tempTables, logs);
    }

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