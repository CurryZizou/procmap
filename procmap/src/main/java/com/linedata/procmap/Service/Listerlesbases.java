package com.linedata.procmap.Service;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.jdbc.core.JdbcTemplate;
import org.springframework.stereotype.Repository;
import java.util.List;
@Repository
public class Listerlesbases {
    @Autowired
    private JdbcTemplate jdbctemplate;
    public List<String> findAllDataBase(){
        String sql = "SELECT name FROM master..sysdatabases ORDER BY name";
        return jdbctemplate.queryForList(sql,String.class);
    }
    public List<String> findTablesbydb(String namedb){
        String sql = String.format("SELECT name FROM %s..sysobjects WHERE type='U' ORDER BY name",namedb);
        return jdbctemplate.queryForList(sql,String.class);
    }
}
