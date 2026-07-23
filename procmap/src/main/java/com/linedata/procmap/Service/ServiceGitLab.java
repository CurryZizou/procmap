package com.linedata.procmap.Service;

import com.fasterxml.jackson.databind.JsonNode;
import com.fasterxml.jackson.databind.ObjectMapper;
import com.linedata.procmap.model.ColumnInfoDto;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.http.*;
import org.springframework.stereotype.Service;
import org.springframework.web.client.RestTemplate;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

@Service
public class ServiceGitLab {

    @Value("${Gitlab.url}")
    private String gitlabUrl;

    @Value("${Gitlab.project-id}")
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

        String fullDbPath = "CHORUS.BASE/" + dbName;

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
        List<ColumnInfoDto> columns = new ArrayList<>();

        String fullDbPath = "CHORUS.BASE/" + dbName;
        String actualFilePath = null;
        int page = 1;
        boolean found = false;

        while (!found) {
            String treeEndpoint = String.format("tree?path=%s&recursive=true&per_page=100&page=%d", fullDbPath, page);
            String jsonTree = fetchFromGitlab(treeEndpoint);
            JsonNode rootNode = objectMapper.readTree(jsonTree);

            if (!rootNode.isArray() || rootNode.size() == 0) break;

            for (JsonNode node : rootNode) {
                if (tableName.equalsIgnoreCase(node.path("name").asText())) {
                    actualFilePath = node.path("path").asText();
                    found = true;
                    break;
                }
            }
            page++;
        }

        if (actualFilePath == null) return columns;

        String encodedPath = actualFilePath.replace("/", "%2F");
        String fileContent = fetchFromGitlab("files/" + encodedPath + "/raw?ref=master");
        if (fileContent == null || fileContent.trim().isEmpty()) return columns;

        boolean isWkFile = actualFilePath.toLowerCase().matches(".*\\.wk[0-9]?$");
        if (isWkFile) {
            String[] lines = fileContent.split("\r?\n");
            for (String line : lines) {
                if (!line.contains("*")) continue;

                String[] parts = line.split("\\*");
                if (parts.length >= 5) {
                    String colName = parts[2].trim();
                    String rawType = parts[3].trim();
                    String lengthStr = parts[4].trim();
                    if (colName.isEmpty() || rawType.isEmpty() || colName.contains("-")) continue;
                    int length = 0;
                    if (!lengthStr.isEmpty()) {
                        try { length = Integer.parseInt(lengthStr); } catch (NumberFormatException ignored) {}
                    }
                    length = computeSybaseLength(rawType, length);

                    String typeBase = mapToSybaseBaseType(rawType);
                    String typeCol = mapToSybaseColType(colName, rawType);

                    columns.add(new ColumnInfoDto(colName, typeCol, typeBase, length));
                }
            }

            columns.add(new ColumnInfoDto("timestamp", "timestamp", "varbinary", 8));

            return columns;
        }

        String[] lines = fileContent.split("\r?\n");
        boolean hasCreateTable = fileContent.toUpperCase().contains("CREATE TABLE");
        boolean insideTable = !hasCreateTable;

        Pattern typePattern = Pattern.compile("(?i)^([a-zA-Z0-9_]+)(?:\\((\\d+)(?:,\\d+)?\\))?");

        for (String line : lines) {
            String trimmed = line.trim();
            if (trimmed.isEmpty() || trimmed.startsWith("--") || trimmed.startsWith("//") || trimmed.startsWith("/*")) continue;

            String trimmedUpper = trimmed.toUpperCase();
            if (trimmedUpper.contains("CREATE TABLE")) { insideTable = true; continue; }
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

                    columns.add(new ColumnInfoDto(colName, typeCol, typeBase, length));
                }
            }
        }

        return columns;
    }

    private int computeSybaseLength(String type, int parsedLength) {
        if (parsedLength > 0) return parsedLength;
        switch (type.toLowerCase()) {
            case "smallint": return 2;
            case "int": case "integer": return 4;
            case "tinyint": return 1;
            case "smalldate": case "smalldatetime": return 4;
            case "datetime": return 8;
            case "float": case "double": case "money": case "varbinary": return 8;
            case "smallmoney": return 4;
            default: return parsedLength;
        }
    }

    private String mapToSybaseBaseType(String rawType) {
        if ("smalldate".equalsIgnoreCase(rawType)) return "smalldatetime";
        return rawType.toLowerCase();
    }

    private String mapToSybaseColType(String colName, String rawType) {
        String lowerCol = colName.toLowerCase();
        String lowerType = rawType.toLowerCase();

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