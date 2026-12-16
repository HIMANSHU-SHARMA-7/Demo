package com.campus.lostfound;
import java.io.InputStream;
import java.sql.Connection;
import java.sql.DriverManager;
import java.util.Properties;

public class DBConnection {
 private static final Properties properties = new Properties();
 static {
  try (InputStream in = DBConnection.class.getClassLoader().getResourceAsStream("db.properties")) {
   if (in == null) throw new RuntimeException("db.properties not found");
   properties.load(in);
  } catch (Exception e) { throw new RuntimeException("Cannot read DB settings: " + e.getMessage(), e); }
 }
 public static Connection getConnection() throws Exception {
  String password=properties.getProperty("db.password");
  if (password==null || password.equals("CHANGE_ME"))
   throw new IllegalStateException("Set your MySQL password in src/main/resources/db.properties");
  return DriverManager.getConnection(properties.getProperty("db.url"),properties.getProperty("db.username"),password);
 }
}
