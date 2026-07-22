package com.linedata.procmap.controller;
import com.linedata.procmap.Service.SybaseStructure;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import java.util.List;

import org.springframework.web.bind.annotation.RestController;
@RestController
@RequestMapping("/api/sybase")
@CrossOrigin(origins = "*")
public class BdController {
    private final SybaseStructure service;

    public BdController(SybaseStructure service) {
        this.service = service;
    }

    @GetMapping("/databases")
    public ResponseEntity<?> getDatabases() {
        List<String> databases = service.getAllDatabases();
        return ResponseEntity.ok(databases);
    }

    @GetMapping("/databases/{namedb}/tables")
    public ResponseEntity<?> getTables(@PathVariable String namedb) {
        List<String> tables = service.getTablesForDB(namedb);
        return ResponseEntity.ok(tables);
    }
}