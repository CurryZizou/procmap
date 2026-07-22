package com.linedata.procmap.Service;
import com.linedata.procmap.model.Reponse;
import com.linedata.procmap.model.StructureDto;
import org.springframework.stereotype.Service;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
@Service
public class Basestructure {
    private static final String DIRECTORY_PATH = "C:\\Users\\YShili\\Downloads\\procmap\\data\\archives\\archives\\INSTIT\\dev\\base\\admin\\wk1";
    public List<String> getAllAvailableTables(){
        List<String>  tables = new ArrayList<>();
        Path dirPath = Paths.get(DIRECTORY_PATH);
        System.out.println("=================");
        System.out.println("java cherche ici " + dirPath.toAbsolutePath());
        System.out.println("==================");
        if (!Files.exists(dirPath) || !Files.isDirectory(dirPath)){
            System.out.println("ce dossier n'existe pas");
            return tables ;
        }
        try (var stream = Files.newDirectoryStream(dirPath, "*.wk1")){
            for (Path entry : stream){
                String fileName = entry.getFileName().toString();
                String tableName = fileName.substring(0, fileName.lastIndexOf('.')).toUpperCase();
                tables.add(tableName);
            }
        } catch (IOException e){
            throw new RuntimeException("Erreur lors de lecture d fichier");
        }
        return tables;

    }

    public Reponse getTableStructure(String tableName) {
        Path filePath = Paths.get(DIRECTORY_PATH, tableName.toLowerCase() + ".wk1");
        if (!Files.exists(filePath)) {
            throw new RuntimeException("le fichier est introuvable");
        }

        try {
            return parseTableFile(tableName, filePath);
        } catch (IOException e) {
            throw new RuntimeException("Erreur lors de la lecture de fichier", e);
        }
    }

    private Reponse parseTableFile(String tableName, Path filePath) throws IOException {
        Reponse reponse = new Reponse();
        reponse.setTableName(tableName.toUpperCase());
        List<StructureDto> columns = new ArrayList<>();
        List<String> lines = Files.readAllLines(filePath);
        Pattern pattern = Pattern.compile("^\\s*\\*([0-9\\s]*)\\*\\s*([a-zA-Z0-9_]+)\\s*\\*\\s*([a-zA-Z0-9_(),]+)\\s*\\*\\s*([0-9\\s]*)\\*\\s*(.*?)\\s*[\\*#]*\\s*$");
        for (String line : lines) {
            Matcher matcher = pattern.matcher(line);
            if (matcher.find()) {
                StructureDto col = new StructureDto();
                String KeyGroup = matcher.group(1).trim();
                if(!KeyGroup.isEmpty()){
                    try{
                        col.setisprimarykey(Integer.parseInt(KeyGroup));
                    } catch (NumberFormatException e){
                        col.setisprimarykey(null);
                    }
                }else{
                    col.setisprimarykey(null);
                }
                col.setcolumnname(matcher.group(2).trim());
                col.setType(matcher.group(3).trim());
                String Sizestr = matcher.group(4).trim();
                if (!Sizestr.isEmpty()) {
                    try {
                        col.setSize(Integer.parseInt(Sizestr));
                    } catch (NumberFormatException e) {
                        col.setSize(null);
                    }
                } else {
                    col.setSize(null);
                }
                col.setDescription(matcher.group(5).trim());
                columns.add(col);
            }
        }
        reponse.setColumns(columns);
        return reponse;
    }
}