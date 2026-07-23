package com.linedata.procmap.model;

import com.fasterxml.jackson.annotation.JsonProperty;

public class ColumnInfoDto {

    @JsonProperty("colName")
    private String colName;

    @JsonProperty("typeCol")
    private String typeCol;

    @JsonProperty("typeBase")
    private String typeBase;

    @JsonProperty("long")
    private int length;

    public ColumnInfoDto() {}

    public ColumnInfoDto(String colName, String typeCol, String typeBase, int length) {
        this.colName = colName;
        this.typeCol = typeCol;
        this.typeBase = typeBase;
        this.length = length;
    }

    public String getColName() { return colName; }
    public void setColName(String colName) { this.colName = colName; }

    public String getTypeCol() { return typeCol; }
    public void setTypeCol(String typeCol) { this.typeCol = typeCol; }

    public String getTypeBase() { return typeBase; }
    public void setTypeBase(String typeBase) { this.typeBase = typeBase; }

    public int getLength() { return length; }
    public void setLength(int length) { this.length = length; }
}