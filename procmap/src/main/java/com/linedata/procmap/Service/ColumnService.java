package com.linedata.procmap.Service;

import com.linedata.procmap.repository.ColumnRepository;
import com.linedata.procmap.model.ColumnInfoDto;
import org.springframework.stereotype.Service;

import java.util.List;
import java.util.regex.Pattern;
@Service
public class ColumnService {
    private static final Pattern S_NAME = Pattern.compile("^[a-zA-Z0-9_]+$");
    private final ColumnRepository columnRepository;
    public ColumnService(ColumnRepository columnRepository) {
        this.columnRepository = columnRepository;
    }
    public List<ColumnInfoDto> getColumnfortable(String namedb, String nameTable) {
        if (!S_NAME.matcher(namedb).matches() || !S_NAME.matcher(nameTable).matches()) {
            throw new IllegalArgumentException("Nom de base ou de table invalide.");
        }
        return columnRepository.getColumns(namedb, nameTable);
    }
}