package com.linedata.procmap.Service;

import org.springframework.jdbc.core.JdbcTemplate;
import org.springframework.stereotype.Repository;
import java.util.List;

@Repository
public class ListerLesBases {
    private final JdbcTemplate jdbcTemplate;
    public ListerLesBases(JdbcTemplate jdbcTemplate) {
        this.jdbcTemplate = jdbcTemplate;
    }
    public List<String> findAllDataBase() {
        String sql = "SELECT name FROM master..sysdatabases ORDER BY name";
        return jdbcTemplate.queryForList(sql, String.class);
    }
    public List<String> findTablesbydb(String namedb) {
        String sql = String.format("SELECT name FROM %s..sysobjects WHERE type='U' ORDER BY name", namedb);
        return jdbcTemplate.queryForList(sql, String.class);
    }
}