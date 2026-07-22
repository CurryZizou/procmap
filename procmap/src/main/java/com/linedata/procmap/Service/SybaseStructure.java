package com.linedata.procmap.Service;

import com.linedata.procmap.exception.BaseNotFound; // Ton exception sur-mesure
import org.springframework.stereotype.Service;
import java.util.List;

@Service
public class SybaseStructure {
    private final ListerLesBases listerlesbases;
    public SybaseStructure(ListerLesBases listerlesbases) {
        this.listerlesbases = listerlesbases;
    }
    public List<String> getAllDatabases() {
        return listerlesbases.findAllDataBase();
    }
    public List<String> getTablesForDB(String namedb) {
        if (namedb == null || !namedb.matches("^[a-zA-Z0-9_]+$")) {
            throw new IllegalArgumentException("Nom de base de données invalide.");
        }
        List<String> databases = listerlesbases.findAllDataBase();
        boolean exists = databases.stream().anyMatch(db -> db.equalsIgnoreCase(namedb));
        if (!exists) {
            throw new BaseNotFound("La base de données '" + namedb + "' n'existe pas.");
        }
        return listerlesbases.findTablesbydb(namedb);
    }
}