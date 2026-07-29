package com.linedata.procmap.Service;
import com.jcraft.jsch.*;
import com.linedata.procmap.model.CompilationDto;
import org.springframework.stereotype.Service;
import org.springframework.web.multipart.MultipartFile;

import java.io.InputStream;
import java.nio.charset.StandardCharsets;

@Service
public class CompilationService {
    private static final String DEFAULT_SERVER ="VAPP00049.asp.linedata.com";
    private static final int SSH_PORT = 22;
    private static final String TARGET_DIR ="procCompile";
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
        session.setConfig(config);

        session.connect(10000);
        ChannelExec mkdirchannel =(ChannelExec) session.openChannel("exec");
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
}




