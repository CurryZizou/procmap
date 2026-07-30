package com.linedata.backend.service;

import com.jcraft.jsch.JSch;
import com.jcraft.jsch.JSchException;
import com.jcraft.jsch.Session;
import org.slf4j.Logger;
import org.slf4j.LoggerFactory;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Service;

import java.util.Properties;

@Service
public class SshAuthService {

    private static final Logger logger = LoggerFactory.getLogger(SshAuthService.class);

    @Value("${ssh.host:VAPP00049.asp.linedata.com}")
    private String sshHost;

    @Value("${ssh.port:22}")
    private int sshPort;

    public boolean authenticate(String username, String password, String host) {
        if (username == null || password == null || username.isBlank() || password.isBlank()) {
            logger.warn("Username or password is null or empty");
            return false;
        }

        String targetHost = (host != null && !host.isBlank()) ? host : sshHost;

        Session session = null;
        try {
            JSch jsch = new JSch();
            session = jsch.getSession(username.trim(), targetHost, sshPort);
            session.setPassword(password);

            Properties config = new Properties();
            config.put("StrictHostKeyChecking", "no");
            config.put("PreferredAuthentications", "password,keyboard-interactive");
            config.put("server_host_key", "ssh-rsa,ssh-dss,ecdsa-sha2-nistp256");
            config.put("PubkeyAcceptedAlgorithms", "ssh-rsa,ssh-dss,rsa-sha2-256,rsa-sha2-512");
            config.put("kex", "diffie-hellman-group14-sha1,diffie-hellman-group1-sha1,diffie-hellman-group-exchange-sha1,diffie-hellman-group-exchange-sha256");

            session.setConfig(config);
            session.setTimeout(10000);

            logger.info("Attempting SSH connection to {} for user {}", targetHost, username);
            session.connect();
            return true;

        } catch (JSchException e) {
            logger.error("SSH Connection/Auth failed for user {} on host {}: {}", username, targetHost, e.getMessage());
            return false;
        } finally {
            if (session != null && session.isConnected()) {
                session.disconnect();
            }
        }
    }
}