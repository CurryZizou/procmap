package com.linedata.procmap.model;

public class ParametreDto {
    private String name ;
    private String type ;
    private String  defaultValue;
    private Boolean isOutput ;
    public ParametreDto(){}
    public ParametreDto(String name, String type, String defaultValue, Boolean isOutput){
        this.name = name;
        this.defaultValue= defaultValue;
        this.type = type;
        this.isOutput = isOutput;
    }
    public String getname(){return name;}
    public void setname(String name){this.name=name;}
    public String gettype(){return type;}
    public void settype(String type){this.type=type;}
    public String getdefaultValue(){return defaultValue;}
    public void setdefaultValue(String  defaultValue){this.defaultValue= defaultValue;}
    public Boolean getisOutput(){return isOutput;}
    public void setisOutput(Boolean isOutput){this.isOutput=isOutput;}


}
