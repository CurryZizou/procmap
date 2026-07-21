package com.linedata.procmap.Service;

import com.linedata.procmap.Service.Listerlesbases;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.List;
@Service
public class sybaseservice {
    @Autowired
    private Listerlesbases Service;
    public List<String> getAllDatabases(){
    return Service.findAllDataBase();
}
public List<String> getTablesForDB(String namedb){
  if (namedb == null || !namedb.matches("^[a-zA-Z0-9_]+$")) {
    throw new IllegalArgumentException("Nom de base de données invalide.");
  }
  List<String> databases = Service.findAllDataBase();
  boolean exists = databases.stream().anyMatch(db -> db.equalsIgnoreCase(namedb));
  if(!exists){
      throw new IllegalArgumentException("labase de donnée"+namedb+"n'existe pas");
  }
  return Service.findTablesbydb(namedb);}
}


