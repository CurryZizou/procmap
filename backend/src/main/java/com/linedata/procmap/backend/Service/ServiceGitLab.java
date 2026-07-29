package com.linedata.procmap.backend.Service;

import com.fasterxml.jackson.databind.JsonNode;
import com.fasterxml.jackson.databind.ObjectMapper;
import com.linedata.procmap.backend.exception.IncludeNotFound;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.http.*;
import org.springframework.stereotype.Service;
import org.springframework.web.client.RestTemplate;

import java.util.*;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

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
    public List<String> getIncludeTypesFromGitlab(String dbName) throws Exception {
        String namedblower = dbName.toLowerCase();
        String folderPath = "CHORUS.BASE/" + namedblower + "/include";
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
        String namedblower = dbName.toLowerCase();
        String typeLower = type.toLowerCase();
        String fileName = namedblower + "_" + typeLower + ".inc";
        String filePath = "CHORUS.BASE/" + namedblower + "/include/" + fileName;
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
                String name = matcher.group(1).trim().toLowerCase();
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
}