package com.linedata.procmap.controller;
import com.linedata.procmap.Service.CompilationService;
import com.linedata.procmap.model.CompilationDto;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;

@RestController
@RequestMapping("/api/compilation")
public class CompilationController {
    private final CompilationService compilationService;
    public CompilationController(CompilationService compilationService) {
        this.compilationService = compilationService;
    }
    @PostMapping("/remote")
    public ResponseEntity<CompilationDto> compileProcedure(
            @RequestParam("file") MultipartFile file,
            @RequestParam(value = "host", required = false) String host,
            @RequestParam("username") String username,
            @RequestParam("password") String password) throws Exception {

        CompilationDto result = compilationService.uploadAndCompile(file, host, username, password);
        return ResponseEntity.ok(result);
    }






}
