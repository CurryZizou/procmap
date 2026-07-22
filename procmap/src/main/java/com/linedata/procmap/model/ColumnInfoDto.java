package com.linedata.procmap.model;

public class ColumnInfoDto {
    private String columnName;
    private String columnType;
    private String physicalType;
    private int length;
    public ColumnInfoDto(String columnName , String columnType, String physicalType, int length){
        this.columnName=columnName;
        this.columnType=columnType;
        this.length=length;
        this.physicalType=physicalType;
    }
    public String getColumnName(){return columnName;}
    public String getColumnType(){return columnType;}
    public String getPhysicalType(){return physicalType;}
    public int getLength(){return length;}
}
