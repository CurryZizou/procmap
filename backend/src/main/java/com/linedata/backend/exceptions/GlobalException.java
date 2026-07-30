package com.linedata.backend.exceptions;

import org.slf4j.Logger;
import org.slf4j.LoggerFactory;
import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.ExceptionHandler;
import org.springframework.web.bind.annotation.RestControllerAdvice;
import org.springframework.web.client.HttpClientErrorException;
import org.springframework.security.core.AuthenticationException;
import org.springframework.security.authentication.BadCredentialsException;

import java.sql.SQLException;
import java.time.LocalDateTime;
import java.util.Map;

@RestControllerAdvice
public class GlobalException {

    private static final Logger logger = LoggerFactory.getLogger(GlobalException.class);

    private ResponseEntity<Map<String, Object>> buildErrorResponse(HttpStatus status, String error, String message) {
        return ResponseEntity.status(status).body(Map.of(
                "timestamp", LocalDateTime.now().toString(),
                "status", status.value(),
                "error", error,
                "message", message
        ));
    }

    @ExceptionHandler(IllegalArgumentException.class)
    public ResponseEntity<Map<String, Object>> handleIllegalException(IllegalArgumentException e) {
        return buildErrorResponse(HttpStatus.BAD_REQUEST, "Bad Request", e.getMessage());
    }

    @ExceptionHandler(HttpClientErrorException.NotFound.class)
    public ResponseEntity<Map<String, Object>> handleGitLabNotFound(HttpClientErrorException.NotFound e) {
        return buildErrorResponse(HttpStatus.NOT_FOUND, "GitLab Resource Not Found", "The requested include directory or .inc file was not found");
    }

    @ExceptionHandler({BaseNotFound.class, IncludeNotFound.class, ProcedureNotFound.class})
    public ResponseEntity<Map<String, Object>> handleCustomNotFoundExceptions(RuntimeException e) {
        return buildErrorResponse(HttpStatus.NOT_FOUND, "Not Found", e.getMessage());
    }

    @ExceptionHandler({AuthenticationException.class, BadCredentialsException.class})
    public ResponseEntity<Map<String, Object>> handleAuthException(Exception e) {
        return buildErrorResponse(
                HttpStatus.UNAUTHORIZED,
                "Unauthorized",
                "Nom d'utilisateur ou mot de passe incorrect."
        );
    }
    @ExceptionHandler({SQLException.class, Exception.class})
    public ResponseEntity<Map<String, Object>> handleAllExceptions(Exception ex) {
        logger.error("Erreur technique interceptée : ", ex);
        return buildErrorResponse(
                HttpStatus.INTERNAL_SERVER_ERROR,
                "Internal Application Error",
                "Accès Sybase/serveur indisponible ou erreur interne."
        );
    }
}