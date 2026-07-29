package com.linedata.procmap.backend.model;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.annotation.JsonPropertyOrder;
@JsonPropertyOrder({"isPrimaryKey","columname","type","size","description"})
public class StructureDto {
    @JsonProperty("isPrimaryKey")
    private Integer isprimarykey ;
    @JsonProperty("columname")
    private String columnname;
    @JsonProperty("type")
    private String type;
    @JsonProperty("size")
    private Integer size;
    @JsonProperty("description")
    private String description;
    public StructureDto(){}
    public StructureDto(Integer isprimarykey, String columnname, String type, Integer size, String description){
        this.isprimarykey= isprimarykey;
        this.columnname = columnname;
        this.type = type;
        this.size = size;
        this.description = description ;
    }
    public Integer getIsPrimarykey(){return isprimarykey;}
    public void setisprimarykey(Integer isprimarykey) {this.isprimarykey = isprimarykey;}
    public String getColumnname(){return columnname;}
    public void setcolumnname(String columnname) {this.columnname = columnname;}
    public String getType() {return type;}
    public void setType(String type){this.type= type;}
    public Integer getSize() {return size;}
    public void setSize(Integer size) {this.size = size;}
    public String getDescription() {return description;}
    public void setDescription(String description){this.description = description;}
}
