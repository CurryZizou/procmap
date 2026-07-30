package com.linedata.backend.controller;

import com.linedata.backend.util.JwtUtil;
import com.linedata.backend.service.SshAuthService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import java.util.Map;

@RestController
@RequestMapping("/api/auth")
public class AuthController {
    @Autowired
    private SshAuthService sshAuthService;

    @Autowired
    private JwtUtil jwtUtil;

    @Value("${ssh.host:VAPP00049.asp.linedata.com}")
    private String defaultHost;

    @PostMapping("/login")
    public ResponseEntity<?> login(@RequestBody LoginRequest loginRequest) {
        String host = (loginRequest.host() != null && !loginRequest.host().isBlank())
                ? loginRequest.host()
                : defaultHost;
        boolean isValid = sshAuthService.authenticate(loginRequest.username(), loginRequest.password(), host);

        if (!isValid) {
            return ResponseEntity.status(HttpStatus.UNAUTHORIZED)
                    .body(Map.of("error", "Identifiants Unix invalides ou serveur inaccessible"));
        }

        String token = jwtUtil.generateToken(loginRequest.username());

        return ResponseEntity.ok(Map.of(
                "token", token,
                "username", loginRequest.username()
        ));
    }

    public record LoginRequest(String username, String password, String host) {}
}


