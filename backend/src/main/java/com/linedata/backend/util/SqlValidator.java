package com.linedata.backend.util;

import java.util.regex.Pattern;

public class SqlValidator {
    private static final Pattern VALID_IDENTIFIER = Pattern.compile("^[a-zA-Z0-9_]+$");
    public static String validate(String identifier) {
        if (identifier == null || !VALID_IDENTIFIER.matcher(identifier).matches()) {
            throw new IllegalArgumentException("Identifiant SQL invalide ou suspect : ");
        }
        return identifier;
    }


}
