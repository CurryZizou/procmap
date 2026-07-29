package com.linedata.procmap.backend.controller;

import com.linedata.procmap.backend.Service.ServiceGitLab;
import org.springframework.web.bind.annotation.*;
import java.util.List;

@RestController
@RequestMapping("/api/includes")
public class IncludeController {
    private final ServiceGitLab serviceGitLab;
    public IncludeController(ServiceGitLab serviceGitLab) {
        this.serviceGitLab = serviceGitLab;
    }
    @GetMapping("/types/{dbName}")
    public List<String> getIncludeTypes(@PathVariable String dbName) throws Exception {
        return serviceGitLab.getIncludeTypesFromGitlab(dbName);
    }
    @GetMapping("/names")
    public List<String> getIncludeNames(@RequestParam String dbName, @RequestParam String type) throws Exception {
        return serviceGitLab.getIncludeNamesFromGitlab(dbName, type);
    }
}