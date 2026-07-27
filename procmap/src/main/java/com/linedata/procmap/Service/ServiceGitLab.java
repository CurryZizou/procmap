package com.linedata.procmap.Service;
import com.linedata.procmap.exception.IncludeNotFound;

import com.fasterxml.jackson.databind.JsonNode;
import com.fasterxml.jackson.databind.ObjectMapper;
import com.linedata.procmap.model.ColumnInfoDto;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.cache.annotation.Cacheable;
import org.springframework.http.*;
import org.springframework.stereotype.Service;
import org.springframework.web.client.RestTemplate;

import java.io.ByteArrayInputStream;
import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.util.*;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.LinkedHashSet;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;
import java.util.TreeSet;

@Service
public class ServiceGitLab {

    @Value("${gitlab.url}")
    private String gitlabUrl;

    @Value("${gitlab.project-id}")
    private String projectId;

    @Value("${gitlab.personal-access-token}")
    private String token;

    private final RestTemplate restTemplate = new RestTemplate();
    private final ObjectMapper objectMapper = new ObjectMapper();

    private String fetchFromGitlab(String endpoint) {
        String urlStr = String.format("%s/api/v4/projects/%s/repository/%s", gitlabUrl, projectId, endpoint);
        java.net.URI uri = java.net.URI.create(urlStr);

        HttpHeaders headers = new HttpHeaders();
        headers.set("PRIVATE-TOKEN", token);

        ResponseEntity<String> response = restTemplate.exchange(
                uri, HttpMethod.GET, new HttpEntity<>(headers), String.class
        );
        return response.getBody();
    }

    public List<String> getDatabasesFromGitlab() throws Exception {
        List<String> databaseNames = new ArrayList<>();
        String jsonResponse = fetchFromGitlab("tree?path=CHORUS.BASE&per_page=100");
        JsonNode rootNode = objectMapper.readTree(jsonResponse);

        if (rootNode.isArray()) {
            for (JsonNode node : rootNode) {
                if ("tree".equals(node.path("type").asText())) {
                    databaseNames.add(node.path("name").asText());
                }
            }
        }
        return databaseNames;
    }

    public List<String> getTablesFromGitlab(String dbName) throws Exception {
        Set<String> tables = new HashSet<>();
        int page = 1;
        boolean hasMore = true;

        String fullDbPath = "CHORUS.BASE/" + dbName.toLowerCase();

        while (hasMore) {
            String endpoint = String.format("tree?path=%s&recursive=true&per_page=100&page=%d", fullDbPath, page);
            String jsonResponse = fetchFromGitlab(endpoint);
            JsonNode rootNode = objectMapper.readTree(jsonResponse);

            if (rootNode.isArray() && rootNode.size() > 0) {
                for (JsonNode node : rootNode) {
                    String type = node.path("type").asText();
                    String name = node.path("name").asText();
                    String path = node.path("path").asText();

                    if ("blob".equals(type)) {
                        String lowerName = name.toLowerCase();
                        boolean isPatchScript = lowerName.contains("_da") || path.contains("/sql/") || path.contains("/migration/");
                        boolean isRealTable = lowerName.endsWith(".tab")
                                || lowerName.matches(".*\\.wk[0-9]?$")
                                || path.matches(".*/wk[0-9]?/.*");
                        if (isRealTable && !isPatchScript) {
                            tables.add(name);
                        }
                    }
                }
                page++;
            } else {
                hasMore = false;
            }
        }

        return new ArrayList<>(tables);
    }

    public List<ColumnInfoDto> getColumnsFromGitlab(String dbName, String tableName) throws Exception {
        String fullDbPath = "CHORUS.BASE/" + dbName.toLowerCase();
        String actualFilePath = null;
        int page = 1;
        boolean found = false;
        String cleanTableName = tableName.replaceAll("(?i)\\.(wk[0-9]?|tab|sql)$", "");

        while (!found) {
            String treeEndpoint = String.format("tree?path=%s&recursive=true&per_page=100&page=%d", fullDbPath, page);
            String jsonTree = fetchFromGitlab(treeEndpoint);
            JsonNode rootNode = objectMapper.readTree(jsonTree);

            if (!rootNode.isArray() || rootNode.size() == 0) break;
            for (JsonNode node : rootNode) {
                String nodeName = node.path("name").asText();
                String nodeCleanName = nodeName.replaceAll("(?i)\\.(wk[0-9]?|tab|sql)$", "");

                if (tableName.equalsIgnoreCase(nodeName) || cleanTableName.equalsIgnoreCase(nodeCleanName)) {
                    actualFilePath = node.path("path").asText();
                    found = true;
                    break;
                }
            }
            page++;
        }
        if (actualFilePath == null) return new ArrayList<>();
        String encodedPath = actualFilePath.replace("/", "%2F");
        String fileContent = fetchFromGitlab("files/" + encodedPath + "/raw?ref=master");
        if (fileContent == null || fileContent.trim().isEmpty()) return new ArrayList<>();
        return parseFileToColumns(actualFilePath, fileContent);
    }

    @Cacheable(value = "databaseStructure", key = "#dbName")
    public Map<String, List<ColumnInfoDto>> getFullDatabaseStructure(String dbName) throws Exception {
        Map<String, List<ColumnInfoDto>> fullStructure = new HashMap<>();

        String fullDbPath = "CHORUS.BASE/" + dbName.toLowerCase();
        String urlStr = String.format("%s/api/v4/projects/%s/repository/archive.zip?path=%s",
                gitlabUrl, projectId, fullDbPath);

        HttpHeaders headers = new HttpHeaders();
        headers.set("PRIVATE-TOKEN", token);
        ResponseEntity<byte[]> response = restTemplate.exchange(
                java.net.URI.create(urlStr), HttpMethod.GET, new HttpEntity<>(headers), byte[].class
        );

        if (response.getBody() == null) {
            return fullStructure;
        }
        try (InputStream is = new ByteArrayInputStream(response.getBody());
             ZipInputStream zis = new ZipInputStream(is)) {

            ZipEntry entry;
            while ((entry = zis.getNextEntry()) != null) {
                String path = entry.getName();

                if (!entry.isDirectory()) {
                    String name = path.substring(path.lastIndexOf('/') + 1);
                    String lowerName = name.toLowerCase();

                    boolean isPatchScript = lowerName.contains("_da") || path.contains("/sql/") || path.contains("/migration/");
                    boolean isRealTable = lowerName.endsWith(".tab")
                            || lowerName.matches(".*\\.wk[0-9]?$")
                            || path.matches(".*/wk[0-9]?/.*");

                    if (isRealTable && !isPatchScript) {
                        String fileContent = new String(zis.readAllBytes(), StandardCharsets.UTF_8);

                        if (!fileContent.trim().isEmpty()) {
                            List<ColumnInfoDto> columns = parseFileToColumns(path, fileContent);
                            if (!columns.isEmpty()) {
                                fullStructure.put(name, columns);
                            }
                        }
                    }
                }
                zis.closeEntry();
            }
        }
        return fullStructure;
    }
    public List<String> getIncludeTypesFromGitlab(String dbName) throws Exception {
        String dbNameLower = dbName.toLowerCase();
        String folderPath = "CHORUS.BASE/" + dbNameLower + "/include";
        String endpoint = String.format("tree?path=%s&per_page=100", folderPath);

        Set<String> types = new TreeSet<>();

        String jsonResponse = fetchFromGitlab(endpoint);
        JsonNode rootNode = objectMapper.readTree(jsonResponse);

        if (rootNode.isArray()) {
            for (JsonNode node : rootNode) {
                if ("blob".equals(node.path("type").asText())) {
                    String fileName = node.path("name").asText();

                    if (fileName.endsWith(".inc") && fileName.contains("_")) {
                        String type = fileName.substring(fileName.lastIndexOf('_') + 1, fileName.lastIndexOf('.'));
                        types.add(type);
                    }
                }
            }
        }

        return new ArrayList<>(types);
    }
    public List<String> getIncludeNamesFromGitlab(String dbName, String type) throws Exception {
        String dbNameLower = dbName.toLowerCase();
        String typeLower = type.toLowerCase();

        String fileName = dbNameLower + "_" + typeLower + ".inc";
        String filePath = "CHORUS.BASE/" + dbNameLower + "/include/" + fileName;
        String encodedPath = filePath.replace("/", "%2F");

        String fileContent = fetchFromGitlab("files/" + encodedPath + "/raw?ref=master");

        if (fileContent == null || fileContent.trim().isEmpty()) {
            throw new IncludeNotFound("File is empty or not found ");
        }
        Set<String> includeNames = new TreeSet<>();
        Pattern pattern = Pattern.compile("/\\*---(.*?)---\\*/");
        String[] lines = fileContent.split("\r?\n");

        for (String line : lines) {
            Matcher matcher = pattern.matcher(line);
            if (matcher.find()) {
                String name =matcher.group(1).trim().toLowerCase();
                if (!name.isEmpty()) {
                    includeNames.add(name);
                }
            }
        }
        if (includeNames.isEmpty()) {
            throw new IncludeNotFound("No includes found for type '" + type + "' in database '" + dbName + "'");
        }

        return new ArrayList<>(includeNames);
    }

    private List<ColumnInfoDto> parseFileToColumns(String actualFilePath, String fileContent) {
        List<ColumnInfoDto> columns = new ArrayList<>();
        boolean isWkFile = actualFilePath.toLowerCase().matches(".*\\.wk[0-9]?$");

        if (isWkFile) {
            String[] lines = fileContent.split("\r?\n");
            for (String line : lines) {
                if (!line.contains("*")) continue;

                String[] parts = line.split("\\*");
                if (parts.length >= 5) {
                    String pkStr = parts[1].trim();
                    String colName = parts[2].trim();
                    String rawType = parts[3].trim();
                    String lengthStr = parts[4].trim();
                    String comment = parts.length >= 6 ? parts[5].trim() : "";
                    if (colName.isEmpty() || rawType.isEmpty() || colName.contains("-")) continue;
                    String pkOrder = null;
                    if (!pkStr.isEmpty()) {
                        try {
                            int val = Integer.parseInt(pkStr);
                            if (val == 1) {
                                pkOrder = "1 pk";
                            } else {
                                pkOrder = val + " fk";
                            }
                        } catch (NumberFormatException ignored) {}
                    }

                    int length = 0;
                    if (!lengthStr.isEmpty()) {
                        try {
                            length = Integer.parseInt(lengthStr);
                        } catch (NumberFormatException ignored) {}
                    }
                    length = computeSybaseLength(rawType, length);

                    String typeBase = mapToSybaseBaseType(rawType);
                    String typeCol = mapToSybaseColType(colName, rawType);

                    columns.add(new ColumnInfoDto(colName, typeCol, typeBase, length, pkOrder, comment));
                }
            }
            boolean hasTimestamp = columns.stream().anyMatch(c -> "timestamp".equalsIgnoreCase(c.getColName()));
            if (!hasTimestamp) {
                columns.add(new ColumnInfoDto("timestamp", "timestamp", "varbinary", 8, null, ""));
            }
            return columns;
        }
        String[] lines = fileContent.split("\r?\n");
        boolean hasCreateTable = fileContent.toUpperCase().contains("CREATE TABLE");
        boolean insideTable = !hasCreateTable;
        Pattern typePattern = Pattern.compile("(?i)^([a-zA-Z0-9_]+)(?:\\((\\d+)(?:,\\d+)?\\))?");
        for (String line : lines) {
            String trimmed = line.trim();
            if (trimmed.isEmpty() || trimmed.startsWith("--") || trimmed.startsWith("//") || trimmed.startsWith("/*"))
                continue;

            String trimmedUpper = trimmed.toUpperCase();
            if (trimmedUpper.contains("CREATE TABLE")) {
                insideTable = true;
                continue;
            }
            if (insideTable && (trimmed.startsWith(")") || trimmedUpper.startsWith("GO"))) {
                if (hasCreateTable) break;
                continue;
            }

            if (insideTable) {
                if (trimmedUpper.startsWith("CONSTRAINT") || trimmedUpper.startsWith("PRIMARY KEY") ||
                        trimmedUpper.startsWith("FOREIGN KEY") || trimmedUpper.startsWith("UNIQUE") ||
                        trimmedUpper.startsWith("INDEX") || trimmedUpper.startsWith("EXEC")) continue;

                String[] parts = trimmed.split("\\s+");
                if (parts.length >= 2) {
                    String colName = parts[0].replaceAll("[\",`\\[\\]]", "");
                    String rawType = parts[1].replaceAll("[,;]", "");

                    if (colName.equalsIgnoreCase("CREATE") || colName.equalsIgnoreCase("TABLE")) continue;

                    Matcher matcher = typePattern.matcher(rawType);
                    String physicalType = rawType;
                    int length = 0;

                    if (matcher.find()) {
                        physicalType = matcher.group(1);
                        if (matcher.group(2) != null) {
                            length = Integer.parseInt(matcher.group(2));
                        }
                    }

                    length = computeSybaseLength(physicalType, length);
                    String typeBase = mapToSybaseBaseType(physicalType);
                    String typeCol = mapToSybaseColType(colName, rawType);

                    columns.add(new ColumnInfoDto(colName, typeCol, typeBase, length, null, ""));
                }
            }
        }

        return columns;
    }
    private int computeSybaseLength(String type, int parsedLength) {
        if (parsedLength > 0) return parsedLength;
        switch (type.toLowerCase()) {
            case "smallint":
                return 2;
            case "int":
            case "integer":
                return 4;
            case "tinyint":
                return 1;
            case "smalldate":
            case "smalldatetime":
                return 4;
            case "datetime":
                return 8;
            case "float":
            case "double":
            case "money":
            case "varbinary":
                return 8;
            case "smallmoney":
                return 4;
            default:
                return parsedLength;
        }
    }

    private String mapToSybaseBaseType(String rawType) {
        if ("smalldate".equalsIgnoreCase(rawType)) return "smalldatetime";
        return rawType.toLowerCase();
    }

    private String mapToSybaseColType(String colName, String rawType) {
        String lowerCol = colName.toLowerCase();
        String lowerType = rawType.toLowerCase();
        if (lowerCol.equals("timestamp")) {
            return "timestamp";
        }
        if (lowerCol.equals("xdtcre") || lowerCol.equals("xdtmaj") || lowerType.equals("smalldate")) {
            return "xdate_ty";
        }
        if (lowerCol.equals("aidcedc")) {
            return "xidced_ty";
        }
        if (lowerCol.equals("xidutim")) {
            return "xiduti_ty";
        }
        if (lowerCol.equals("riddevc")) {
            return "riddev_ty";
        }

        return lowerCol + "_ty";
    }
}