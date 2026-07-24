package com.linedata.procmap.controller;

import com.linedata.procmap.model.ColumnInfoDto;
import com.linedata.procmap.Service.ServiceGitLab;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import java.util.List;
import java.util.Map; // 👈 1. Added import

@RestController
@RequestMapping("/api/sybase")
@CrossOrigin(origins = "*")
public class ColumnController {
    private final ServiceGitLab serviceGitLab;
    public ColumnController(ServiceGitLab serviceGitLab) {
        this.serviceGitLab = serviceGitLab;
    }

    @GetMapping("/databases/{namedb}/tables/{nameTable}/columns")
    public ResponseEntity<List<ColumnInfoDto>> getColumns(
            @PathVariable String namedb,
            @PathVariable String nameTable) throws Exception {

        List<ColumnInfoDto> columns = serviceGitLab.getColumnsFromGitlab(namedb, nameTable);

        if (columns == null || columns.isEmpty()) {
            throw new RuntimeException("Table introuvable ou aucune colonne extraite.");
        }

        return ResponseEntity.ok(columns);
    }

    @GetMapping("/databases/{dbName}/structure")
    public ResponseEntity<Map<String, List<ColumnInfoDto>>> getDatabaseStructure(
            @PathVariable String dbName) throws Exception {
        Map<String, List<ColumnInfoDto>> structure = serviceGitLab.getFullDatabaseStructure(dbName);
        if (structure.isEmpty()) {
            return ResponseEntity.noContent().build();
        }
        return ResponseEntity.ok(structure);
    }
}