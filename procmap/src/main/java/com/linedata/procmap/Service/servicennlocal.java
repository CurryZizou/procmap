package com.linedata.procmap.Service;

import com.linedata.procmap.model.Reponse;
import com.linedata.procmap.model.StructureDto;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Service;
import org.springframework.web.client.RestTemplate;
import org.springframework.http.HttpEntity;
import org.springframework.http.HttpHeaders;
import org.springframework.http.HttpMethod;
import org.springframework.http.ResponseEntity;
import org.springframework.core.ParameterizedTypeReference;
import java.net.URI;
import javax.net.ssl.*;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;

import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.Map;
@Service
public class servicennlocal {
    private static final String GITHUB_USERNAME = "CurryZizou";
    private static final String REPO_NAME = "procmap";
    private static final String BRANCH = "master";
    private static final String GITHUB_FOLDER_PATH = "data/archives/archives/INSTIT/dev/base/admin/wk1";
    private final RestTemplate restTemplate ;
    public servicennlocal(){
        disableSSLVerification();
        this.restTemplate = new RestTemplate();
    }
    private void disableSSLVerification(){
        try {
            TrustManager[] trustAllCerts= new TrustManager[]{
                    new X509TrustManager() {
                        @Override
                        public X509Certificate[] getAcceptedIssuers() {return null;}
                        public void checkClientTrusted(X509Certificate[] certs, String authType){}
                        public void checkServerTrusted(X509Certificate[] certs, String authType){}
                    }
            };
            SSLContext sc = SSLContext.getInstance("SSL");
            sc.init(null, trustAllCerts,new java.security.SecureRandom());
            HttpsURLConnection.setDefaultSSLSocketFactory(sc.getSocketFactory());
            HttpsURLConnection.setDefaultHostnameVerifier((hostname, session) -> true);
        } catch (Exception e){
            System.err.println("impossible de desactiver SSL"+e.getMessage());
        }
    }
    private HttpEntity<String> createHeadersEntity() {
        HttpHeaders headers = new HttpHeaders();
        headers.set("User_Agent", "Spring-Boot-Procmap-App");
        return new HttpEntity<>(headers);
    }

    public List<String> getAllAvailableTables() {
        List<String> tables = new ArrayList<>();
        String apiUrl = String.format("Https://api.github.com/repos/%s/%s/contents/%s?ref=%s", GITHUB_USERNAME, REPO_NAME, GITHUB_FOLDER_PATH, BRANCH);
        URI uri = URI.create(apiUrl);
        try {
            ResponseEntity<List<Map<String, Object>>> response = restTemplate.exchange(
                    uri,
                    HttpMethod.GET,
                    createHeadersEntity(),
                    new ParameterizedTypeReference<List<Map<String, Object>>>() {
                    }
            );
            List<Map<String, Object>> files = response.getBody();
            if (files != null) {
                for (Map<String, Object> file : files) {
                    String name = (String) file.get("name");
                    String type = (String) file.get("type");
                    if ("file".equals(type) && name != null && name.toLowerCase().endsWith(".wk1")) {
                        String tableName = name.substring(0, name.lastIndexOf('.')).toUpperCase();
                        tables.add(tableName);
                    }
                }
            }
        } catch (Exception e) {
            System.err.println("[MODE GITHUB] Erreur :" + e.getMessage());
            if (e.getCause()!= null){
                System.err.println("cause exacte est "+e.getCause().getMessage());
            }
        }
        return tables;

    }

    public Reponse getTableStructure(String tableName) {
        Reponse response = new Reponse();
        response.setTableName(tableName.toUpperCase());
        List<StructureDto> columns = new ArrayList<>();
        String rawFileUrl = String.format("https://raw.githubusercontent.com/%s/%s/%s/%s/%s.wk1", GITHUB_USERNAME, REPO_NAME, BRANCH, GITHUB_FOLDER_PATH, tableName.toLowerCase());
        try {
            java.net.URI uri = java.net.URI.create(rawFileUrl);
            ResponseEntity<String> responseEntity = restTemplate.exchange(
                    uri,
                    HttpMethod.GET,
                    createHeadersEntity(),
                    String.class
            );
            String fileContent = responseEntity.getBody();
            if (fileContent == null || fileContent.isEmpty()) {
                throw new RuntimeException("le fichier est vide");
            }
            String[] lines = fileContent.split("\\r?\\n");
            Pattern pattern = Pattern.compile("^\\s*\\*([0-9\\s]*)\\*\\s*([a-zA-Z0-9_]+)\\s*\\*\\s*([a-zA-Z0-9_(),]+)\\s*\\*\\s*([0-9\\s]*)\\*\\s*(.*?)\\s*[\\*#]*\\s*$");
            for (String line : lines) {
                Matcher matcher = pattern.matcher(line);
                if (matcher.find()) {
                    StructureDto col = new StructureDto();
                    String KeyGroup = matcher.group(1).trim();
                    if (!KeyGroup.isEmpty()) {
                        try {
                            col.setisprimarykey(Integer.parseInt(KeyGroup));
                        } catch (NumberFormatException e) {
                            col.setisprimarykey(null);
                        }
                    } else {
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
        } catch (Exception e) {
            throw new RuntimeException("erreur de lecture github" + e.getMessage(), e);
        }
        response.setColumns(columns);
        return response;
    }
}
