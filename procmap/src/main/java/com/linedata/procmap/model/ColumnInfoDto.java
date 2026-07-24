package com.linedata.procmap.model;

public class ColumnInfoDto {
    private String colName;
    private String typeCol;
    private String typeBase;
    private int length;
    private String pkOrder;
    private String comment;

    public ColumnInfoDto() {}

    public ColumnInfoDto(String colName, String typeCol, String typeBase, int length, String pkOrder, String comment) {
        this.colName = colName;
        this.typeCol = typeCol;
        this.typeBase = typeBase;
        this.length = length;
        this.pkOrder = pkOrder;
        this.comment = comment;
    }

    // Getters et Setters
    public String getColName() { return colName; }
    public void setColName(String colName) { this.colName = colName; }

    public String getTypeCol() { return typeCol; }
    public void setTypeCol(String typeCol) { this.typeCol = typeCol; }

    public String getTypeBase() { return typeBase; }
    public void setTypeBase(String typeBase) { this.typeBase = typeBase; }

    public int getLength() { return length; }
    public void setLength(int length) { this.length = length; }

    public String getPkOrder() { return pkOrder; }
    public void setPkOrder(String pkOrder) { this.pkOrder = pkOrder; }

    public String getComment() { return comment; }
    public void setComment(String comment) { this.comment = comment; }
}