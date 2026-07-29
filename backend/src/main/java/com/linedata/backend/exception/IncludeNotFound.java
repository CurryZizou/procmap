package com.linedata.backend.exception;

public class IncludeNotFound extends RuntimeException {
    public IncludeNotFound(String message) {
        super(message);
    }
}