package com.linedata.procmap.controller;
import com.linedata.procmap.Service.StructureBaseNonLocal;
import com.linedata.procmap.model.Reponse;
import org.springframework.web.bind.annotation.*;
import org.springframework.http.ResponseEntity;
import java.util.List;
@RestController
@RequestMapping("/api/tables")
@CrossOrigin(origins = "*")
public class TableController {
    private final StructureBaseNonLocal tableService ;
    public TableController(StructureBaseNonLocal tableService){
        this.tableService = tableService;
    }
    @GetMapping("")
    public ResponseEntity<List<String>> getAllTables(){
        List<String> tables = tableService.getAllAvailableTables();
        return ResponseEntity.ok(tables);
    }
    @GetMapping("/{tableName}")
    public ResponseEntity<Reponse> getTableStructure(@PathVariable String tableName) {
            Reponse reponse = tableService.getTableStructure(tableName);
            return ResponseEntity.ok(reponse);
    }
}
