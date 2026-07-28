package com.linedata.procmap.exception;

public class ProcedureNotFound extends RuntimeException {
    public ProcedureNotFound(String message) {
        super(message);
    }
}