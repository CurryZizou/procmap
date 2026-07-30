package com.linedata.backend.service;

import com.linedata.backend.model.ColumnInfoDto;
import com.linedata.backend.util.SqlValidator;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.cache.annotation.Cacheable;
import org.springframework.jdbc.core.JdbcTemplate;
import org.springframework.stereotype.Service;

import java.util.*;

@Service
public class DatabaseService {
    private final JdbcTemplate jdbcTemplate;
    @Autowired
    public DatabaseService(JdbcTemplate jdbcTemplate) {
        this.jdbcTemplate = jdbcTemplate;
    }
    public List<String> getDatabases() {
        String sql = "SELECT name FROM master..sysdatabases " +
                "WHERE name NOT IN ('master', 'model', 'msdb', 'tempdb', 'sybsystemprocs', 'sybsystemdb') " +
                "ORDER BY name";
        return jdbcTemplate.queryForList(sql, String.class);
    }
    public List<String> getTables(String dbName) {
        String safeDbName = SqlValidator.validate(dbName);
        String sql = "SELECT name FROM " + safeDbName + "..sysobjects WHERE type = 'U' ORDER BY name";
        return jdbcTemplate.queryForList(sql, String.class);
    }
    public List<ColumnInfoDto> getColumns(String dbName, String tableName) {
        String safeDbName = SqlValidator.validate(dbName);
        SqlValidator.validate(tableName);

        String sql = "SELECT " +
                "  c.name AS colName, " +
                "  t.name AS typeCol, " +
                "  b.name AS typeBase, " +
                "  c.length AS long, " +
                "  CASE " +
                "    WHEN k.type = 1 THEN CONVERT(VARCHAR(5), CASE " +
                "      WHEN k.key1 = c.colid THEN 1 WHEN k.key2 = c.colid THEN 2 WHEN k.key3 = c.colid THEN 3 WHEN k.key4 = c.colid THEN 4 " +
                "      WHEN k.key5 = c.colid THEN 5 WHEN k.key6 = c.colid THEN 6 WHEN k.key7 = c.colid THEN 7 WHEN k.key8 = c.colid THEN 8 END) + ' pk' " +
                "    WHEN k.type = 2 THEN CONVERT(VARCHAR(5), CASE " +
                "      WHEN k.key1 = c.colid THEN 1 WHEN k.key2 = c.colid THEN 2 WHEN k.key3 = c.colid THEN 3 WHEN k.key4 = c.colid THEN 4 " +
                "      WHEN k.key5 = c.colid THEN 5 WHEN k.key6 = c.colid THEN 6 WHEN k.key7 = c.colid THEN 7 WHEN k.key8 = c.colid THEN 8 END) + ' fk' " +
                "  END AS pkOrder " +
                "FROM " + safeDbName + "..sysobjects o " +
                "INNER JOIN " + safeDbName + "..syscolumns c ON o.id = c.id " +
                "INNER JOIN " + safeDbName + "..systypes t ON c.usertype = t.usertype " +
                "LEFT JOIN " + safeDbName + "..systypes b ON b.type = c.type AND b.usertype = (SELECT MIN(s.usertype) FROM " + safeDbName + "..systypes s WHERE s.type = c.type) " +
                "LEFT JOIN " + safeDbName + "..syskeys k ON k.id = o.id AND c.colid IN (k.key1, k.key2, k.key3, k.key4, k.key5, k.key6, k.key7, k.key8) " +
                "WHERE o.name = ? AND o.type = 'U' " +
                "ORDER BY c.colid";

        return jdbcTemplate.query(sql, (rs, rowNum) -> new ColumnInfoDto(
                rs.getString("colName"),
                rs.getString("typeCol"),
                rs.getString("typeBase"),
                rs.getInt("long"),
                rs.getString("pkOrder"),
                null
        ), tableName);
    }

    @Cacheable(value = "databaseStructure", key = "#dbName")
    public Map<String, List<ColumnInfoDto>> getDatabaseStructure(String dbName) {
        String safeDbName = SqlValidator.validate(dbName);
        String sql = "SELECT " +
                "  o.name AS tableName, " +
                "  c.name AS colName, " +
                "  t.name AS typeCol, " +
                "  b.name AS typeBase, " +
                "  c.length AS long, " +
                "  CASE " +
                "    WHEN k.type = 1 THEN CONVERT(VARCHAR(5), CASE " +
                "      WHEN k.key1 = c.colid THEN 1 WHEN k.key2 = c.colid THEN 2 WHEN k.key3 = c.colid THEN 3 WHEN k.key4 = c.colid THEN 4 " +
                "      WHEN k.key5 = c.colid THEN 5 WHEN k.key6 = c.colid THEN 6 WHEN k.key7 = c.colid THEN 7 WHEN k.key8 = c.colid THEN 8 END) + ' pk' " +
                "    WHEN k.type = 2 THEN CONVERT(VARCHAR(5), CASE " +
                "      WHEN k.key1 = c.colid THEN 1 WHEN k.key2 = c.colid THEN 2 WHEN k.key3 = c.colid THEN 3 WHEN k.key4 = c.colid THEN 4 " +
                "      WHEN k.key5 = c.colid THEN 5 WHEN k.key6 = c.colid THEN 6 WHEN k.key7 = c.colid THEN 7 WHEN k.key8 = c.colid THEN 8 END) + ' fk' " +
                "  END AS pkOrder " +
                "FROM " + safeDbName + "..sysobjects o " +
                "INNER JOIN " + safeDbName + "..syscolumns c ON o.id = c.id " +
                "INNER JOIN " + safeDbName + "..systypes t ON c.usertype = t.usertype " +
                "LEFT JOIN " + safeDbName + "..systypes b ON b.type = c.type AND b.usertype = (SELECT MIN(s.usertype) FROM " + safeDbName + "..systypes s WHERE s.type = c.type) " +
                "LEFT JOIN " + safeDbName + "..syskeys k ON k.id = o.id AND c.colid IN (k.key1, k.key2, k.key3, k.key4, k.key5, k.key6, k.key7, k.key8) " +
                "WHERE o.type = 'U' " +
                "ORDER BY o.name, c.colid";
        Map<String, List<ColumnInfoDto>> fullStructure = new LinkedHashMap<>();
        jdbcTemplate.query(sql, rs -> {
            String tableName = rs.getString("tableName");
            ColumnInfoDto column = new ColumnInfoDto(
                    rs.getString("colName"),
                    rs.getString("typeCol"),
                    rs.getString("typeBase"),
                    rs.getInt("long"),
                    rs.getString("pkOrder"),
                    ""
            );
            fullStructure.computeIfAbsent(tableName, k -> new ArrayList<>()).add(column);
        });

        return fullStructure;
    }
    public boolean checkProcedureExists(String dbName, String procName) {
        String safeDbName = SqlValidator.validate(dbName);
        String sql = "SELECT COUNT(*) FROM " + safeDbName + "..sysobjects WHERE name = ? AND type = 'P'";
        Integer count = jdbcTemplate.queryForObject(sql, Integer.class, procName);
        return count != null && count > 0;
    }
    private void validateIdentifier(String identifier) {
        if (identifier == null || !identifier.matches("^[a-zA-Z0-9_]+$")) {
            throw new IllegalArgumentException("Invalid SQL identifier: " + identifier);
        }
    }
}