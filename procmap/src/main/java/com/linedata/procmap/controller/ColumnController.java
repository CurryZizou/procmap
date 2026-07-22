package com.linedata.procmap.controller;
import com.linedata.procmap.model.ColumnInfoDto;
import com.linedata.procmap.Service.ColumnService;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import java.util.List;
@RestController
@RequestMapping("/api/sybase")
@CrossOrigin(origins = "*")
public class ColumnController {
    private final ColumnService columnService;
    public ColumnController(ColumnService columnService) {
        this.columnService = columnService;
    }
    @GetMapping("/databases/{namedb}/tables/{nameTable}/columns")
    public ResponseEntity<List<ColumnInfoDto>> getColumns(@PathVariable String namedb, @PathVariable String nameTable) {
        List<ColumnInfoDto> columns = columnService.getColumnfortable(namedb, nameTable);
        if (columns.isEmpty()) {
            throw new RuntimeException("table introuvable ou aucune column selectionnée");
        }
        return ResponseEntity.ok(columns);
    }
}
