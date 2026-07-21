package com.linedata.procmap.model;
import java.util.List;
public class Procedurerequest {
    private String database;
    private String name;
    private List<ParametreDto> inputs;
    private List<ParametreDto> outputs;
    private List<String> includes;
    private String rawbody ;
    private List<String> launchertracer;
    public Procedurerequest(){}

    public String getDatabase() {return database;}
    public void setDatabase(String database) {this.database=database;}
    public String getname() {return name;}
    public void setname(String name) {this.name=name;}
    public List<ParametreDto> getInputs() {return inputs;}
    public void setInputs(List<ParametreDto> inputs) {this.inputs=inputs;}
    public List<ParametreDto> getOutputs() {return outputs;}
    public void setOutputs(List<ParametreDto> outputs) {this.outputs=outputs;}
    public List<String> getIncludes() {return includes;}
    public void setIcludes(List<String> Includes) {this.includes=includes;}
    public String getrawbody() {return rawbody;}
    public void setrawbody(String rawbody) {this.rawbody=rawbody; }
    public List<String> getlaunchertracer() {return launchertracer;}
    public void setlaunchertracer(List<String> launchertracer) {this.launchertracer=launchertracer;}


}
