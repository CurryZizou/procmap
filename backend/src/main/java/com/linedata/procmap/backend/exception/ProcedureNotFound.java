package com.linedata.procmap.backend.exception;

public class ProcedureNotFound extends RuntimeException {
    public ProcedureNotFound(String message) {
        super(message);
    }
}