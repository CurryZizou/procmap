package com.linedata.procmap.controller;

import com.linedata.procmap.Service.ServiceGitLab;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/api/sybase")
@CrossOrigin(origins = "*")
public class BdController {

    private final ServiceGitLab serviceGitLab;

    public BdController(ServiceGitLab serviceGitLab) {
        this.serviceGitLab = serviceGitLab;
    }

    @GetMapping("/databases")
    public ResponseEntity<?> getDatabases() throws Exception {
        return ResponseEntity.ok(serviceGitLab.getDatabasesFromGitlab());
    }

    @GetMapping("/databases/{namedb}/tables")
    public ResponseEntity<?> getTables(@PathVariable String namedb) throws Exception {
        return ResponseEntity.ok(serviceGitLab.getTablesFromGitlab(namedb));
    }

}