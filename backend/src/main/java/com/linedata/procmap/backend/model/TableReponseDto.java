package com.linedata.procmap.backend.model;

import java.util.List;
public class TableReponseDto {
    private String filename;
    private Boolean success;
    private List<String> tables;
    private String rawlogs;
    public TableReponseDto(String filename, Boolean success , List<String> tables , String rawlogs){
        this.rawlogs=rawlogs;
        this.tables=tables;
        this.filename=filename;
        this.success=success;
    }
    public String getFilename() {return filename;}
    public String getRawlogs() {return rawlogs;}
    public List<String> getTables() {return tables;}
    public Boolean getSuccess() {return success;}

}
