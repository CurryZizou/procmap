package com.linedata.procmap.backend.controller;

import com.linedata.procmap.backend.Service.DatabaseService;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/api/procedures")
public class ProcedureController {
    private final DatabaseService databaseService;
    public ProcedureController(DatabaseService databaseService) {
        this.databaseService = databaseService;
    }
    @GetMapping("/check")
    public boolean checkProcedure(@RequestParam String dbName, @RequestParam String procName) {
        return databaseService.checkProcedureExists(dbName, procName);
    }
    @GetMapping("/check/{dbName}/{procName}")
    public boolean checkProcedurePath(@PathVariable String dbName, @PathVariable String procName) {
        return databaseService.checkProcedureExists(dbName, procName);
    }
}