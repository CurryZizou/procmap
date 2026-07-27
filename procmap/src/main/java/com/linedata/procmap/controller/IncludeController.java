package com.linedata.procmap.controller;
import org.springframework.web.bind.annotation.*;
import org.springframework.beans.factory.annotation.Autowired;
import com.linedata.procmap.Service.ServiceGitLab;

import java.util.List;
@RestController
@CrossOrigin(origins = "*")
@RequestMapping("/api/includes")
public class IncludeController {
    private final ServiceGitLab serviceGitLab;
    @Autowired
    public IncludeController(ServiceGitLab serviceGitLab){
        this.serviceGitLab= serviceGitLab;
    }
    @GetMapping("/{namedb}/types")
    public List<String> getIncludeTypes(@PathVariable ("namedb") String namedb ) throws Exception{
        return serviceGitLab.getIncludeTypesFromGitlab(namedb);
    }
    @GetMapping("/{namedb}/{type}/names")
    public List<String> getIncludeName(@PathVariable ("namedb") String namedb , @PathVariable ("type") String type) throws Exception{
        return serviceGitLab.getIncludeNamesFromGitlab(namedb , type);
    }
}
