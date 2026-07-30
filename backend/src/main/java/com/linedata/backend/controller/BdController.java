package com.linedata.backend.controller;

import com.linedata.backend.service.DatabaseService;
import org.springframework.web.bind.annotation.*;
import java.util.List;

@RestController
@RequestMapping("/api/databases")
public class BdController {
    private final DatabaseService databaseService;
    public BdController(DatabaseService databaseService) {
        this.databaseService = databaseService;
    }
    @GetMapping
    public List<String> getDatabases() {
        return databaseService.getDatabases();
    }
    @GetMapping("/tables/{dbName}")
    public List<String> getTables(@PathVariable String dbName) {
        return databaseService.getTables(dbName);
    }
}