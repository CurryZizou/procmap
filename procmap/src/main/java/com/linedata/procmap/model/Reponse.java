package com.linedata.procmap.model;
import java.util.ArrayList;
import java.util.List;

public class Reponse {
    private String tableName;
    private List<StructureDto> columns= new ArrayList<>();
    public String getTableName() {return tableName ; }
    public void setTableName(String tableName) {this.tableName=tableName ; }

    public List<StructureDto> getColumns() {return columns;}
    public void setColumns(List<StructureDto> columns) {this.columns = columns;}
}
