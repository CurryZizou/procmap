package com.linedata.backend.exceptions;

public class IncludeNotFound extends RuntimeException {
    public IncludeNotFound(String message) {
        super(message);
    }
}