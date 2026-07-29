package com.linedata.backend.exception;

public class ProcedureNotFound extends RuntimeException {
    public ProcedureNotFound(String message) {
        super(message);
    }
}