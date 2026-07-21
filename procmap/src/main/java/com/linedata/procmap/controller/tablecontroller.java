package com.linedata.procmap.controller;
import com.linedata.procmap.Service.servicennlocal;
import com.linedata.procmap.model.Reponse;
import com.linedata.procmap.Service.serviceee;
import org.springframework.web.bind.annotation.*;
import org.springframework.http.ResponseEntity;
import org.springframework.http.HttpStatus;
import java.util.List;
@RestController
@RequestMapping("/api/tables")
@CrossOrigin(origins = "*")
public class tablecontroller {
    private final servicennlocal tableService ;
    public tablecontroller(servicennlocal tableService){
        this.tableService = tableService;
    }
    @GetMapping("")
    public ResponseEntity<List<String>> getAllTables(){
        List<String> tables = tableService.getAllAvailableTables();
        return ResponseEntity.ok(tables);
    }
    @GetMapping("/{tableName}")
    public ResponseEntity<?> getTableStructure(@PathVariable String tableName) {
        try {
            Reponse reponse = tableService.getTableStructure(tableName);
            return ResponseEntity.ok(reponse);
        } catch (RuntimeException e) {
            return ResponseEntity.status(HttpStatus.NOT_FOUND).body(e.getMessage());
        }
    }
}
