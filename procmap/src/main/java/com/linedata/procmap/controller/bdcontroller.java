package com.linedata.procmap.controller;
import com.linedata.procmap.Service.sybaseservice;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;
import org.springframework.stereotype.Service;
import org.springframework.web.bind.annotation.*;

import java.util.List;
import java.util.Map;
import org.springframework.web.bind.annotation.RestController;
@RestController
@RequestMapping("/api/sybase")
@CrossOrigin(origins = "*")
public class bdcontroller {
    @Autowired
    private sybaseservice Service;
    @GetMapping("/databases")
    public ResponseEntity<?> getDatabases() {
        try {
            List<String> databases = Service.getAllDatabases();
            return ResponseEntity.ok(databases);
        } catch (Exception e) {
            return ResponseEntity.status(HttpStatus.INTERNAL_SERVER_ERROR)
                    .body(Map.of("error", "Erreur lors de la connexion au serveur Sybase : " + e.getMessage()));
        }
    }
    @GetMapping("/databases/{namedb}/tables")
    public ResponseEntity<?> getTables (@PathVariable String namedb){
        try{
            List<String> tables = Service.getTablesForDB(namedb);
            return ResponseEntity.ok(tables);
        } catch (IllegalArgumentException e) {
            return ResponseEntity.status(HttpStatus.BAD_REQUEST).build();
        } catch (Exception e){
            return ResponseEntity.status(HttpStatus.INTERNAL_SERVER_ERROR).body(Map.of("error","erreur reseau ou base de donnée" + e.getMessage()));
        }
    }




}
