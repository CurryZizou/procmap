package com.linedata.procmap.repository;
import com.linedata.procmap.model.ColumnInfoDto;
import org.springframework.stereotype.Repository;
import org.springframework.jdbc.core.JdbcTemplate;
import java.util.List;

@Repository
public class ColumnRepository {
    private final JdbcTemplate jdbcTemplate;
    public ColumnRepository(JdbcTemplate jdbcTemplate){
        this.jdbcTemplate=jdbcTemplate;
    }
    public List<ColumnInfoDto> getColumns(String namedb, String tableName){
        String sql= String.format(
                "SELECT c.name AS colname, t.name AS typecol, " +
                        "(SELECT MIN(b.name) FROM %s..systypes b WHERE b.type = c.type AND b.usertype = (SELECT MIN(s.usertype) FROM %s..systypes s WHERE s.type = c.type)) AS typephy, " +
                        "c.length AS long " +
                        "FROM %s..sysobjects o " +
                        "INNER JOIN %s..syscolumns c ON o.id = c.id " +
                        "INNER JOIN %s..systypes t ON c.usertype = t.usertype " +
                        "WHERE o.name = ? AND o.type = 'U' " +
                        "ORDER BY c.colid",
                namedb, namedb, namedb, namedb, namedb
        );
        return jdbcTemplate.query(sql,(rs, rowNum)-> new ColumnInfoDto(
                rs.getString("columname"),
                rs.getString("columntype"),
                rs.getString("typephy"),
                rs.getInt("long")
        ),tableName);
    }
}
