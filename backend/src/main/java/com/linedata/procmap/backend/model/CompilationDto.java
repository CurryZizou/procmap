package com.linedata.procmap.backend.model;
import java.time.LocalDateTime;

public class CompilationDto {
    private boolean succes;
    private String filename;
    private String server;
    private String username;
    private String timestamp;
    private String logs;
    private int exitcode;
    public  CompilationDto(){
        this.timestamp = LocalDateTime.now().toString();
    }
    public CompilationDto(boolean succes, String filename, String server, String username, String logs, int exitcode) {
        this.succes = succes;
        this.filename = filename;
        this.server = server;
        this.username = username;
        this.logs = logs;
        this.exitcode = exitcode;
        this.timestamp = LocalDateTime.now().toString();
    }
    public boolean isSuccess() { return succes; }
    public void setSuccess(boolean succes) { this.succes = succes; }
    public String getFilename() { return filename; }
    public void setFilename(String filename) { this.filename = filename; }
    public String getServer() { return server; }
    public void setServer(String server) { this.server = server; }
    public String getUsername() { return username; }
    public void setUsername(String username) { this.username = username; }
    public String getTimestamp() { return timestamp; }
    public void setTimestamp(String timestamp) { this.timestamp = timestamp; }
    public String getLogs() { return logs; }
    public void setLogs(String logs) { this.logs = logs; }
    public int getExitcode() { return exitcode; }
    public void setExitcode(int exitcode) { this.exitcode = exitcode; }

}
