package com.linedata.backend.exceptions;

public class ProcedureNotFound extends RuntimeException {
    public ProcedureNotFound(String message) {
        super(message);
    }
}