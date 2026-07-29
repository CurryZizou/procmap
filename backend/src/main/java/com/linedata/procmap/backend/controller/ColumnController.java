package com.linedata.procmap.backend.controller;

import com.linedata.procmap.backend.Service.DatabaseService;
import com.linedata.procmap.backend.model.ColumnInfoDto;
import org.springframework.web.bind.annotation.*;
import java.util.List;
import java.util.Map;

@RestController
@RequestMapping("/api/columns")
public class ColumnController {
    private final DatabaseService databaseService;
    public ColumnController(DatabaseService databaseService) {
        this.databaseService = databaseService;
    }
    @GetMapping
    public List<ColumnInfoDto> getColumns(@RequestParam String dbName, @RequestParam String tableName) {
        return databaseService.getColumns(dbName, tableName);
    }
    @GetMapping("/structure")
    public Map<String, List<ColumnInfoDto>> getDatabaseStructure(@RequestParam String dbName) {
        return databaseService.getDatabaseStructure(dbName);
    }
}