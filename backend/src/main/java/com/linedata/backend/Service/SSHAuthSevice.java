package com.linedata.backend.service;

import com.jcraft.jsch.JSch;
import com.jcraft.jsch.Session;
import org.springframework.stereotype.Service;

@Service
public class SshAuthSevice {
    private static final int SSH_PORT = 22;
    public boolean authenticate(String username, String password, String host) {
        if (username == null || password == null || host == null) {
            return false;
        }
        JSch jsch = new JSch();
        Session session = null;
        try {
            session = jsch.getSession(username.trim(), host.trim(), SSH_PORT);
            session.setPassword(password.trim());

            java.util.Properties config = new java.util.Properties();
            config.put("StrictHostKeyChecking", "no");
            session.setConfig(config);

            session.connect(5000);
            return session.isConnected();
        } catch (Exception e) {
            return false;
        } finally {
            if (session != null && session.isConnected()) {
                session.disconnect();
            }
        }
    }

}
