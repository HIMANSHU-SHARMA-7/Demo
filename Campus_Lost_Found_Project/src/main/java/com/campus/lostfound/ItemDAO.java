package com.campus.lostfound;
import java.sql.*;
import java.util.*;

/** DAO keeps SQL/database work separate from the GUI. */
public class ItemDAO {
 public void addItem(Item x) throws Exception {
  String sql="INSERT INTO items(item_name,item_type,category,description,location,report_date,contact_name,contact_phone,status) VALUES(?,?,?,?,?,?,?,?,?)";
  try(Connection c=DBConnection.getConnection(); PreparedStatement p=c.prepareStatement(sql)){
   fill(p,x); p.executeUpdate();
  }
 }
 public List<Item> getAllItems() throws Exception {
  List<Item> list=new ArrayList<>();
  try(Connection c=DBConnection.getConnection(); PreparedStatement p=c.prepareStatement("SELECT * FROM items ORDER BY item_id DESC"); ResultSet r=p.executeQuery()){
   while(r.next()) list.add(map(r));
  } return list;
 }
 public List<Item> searchItems(String word) throws Exception {
  List<Item> list=new ArrayList<>();
  String sql="SELECT * FROM items WHERE item_name LIKE ? OR category LIKE ? OR location LIKE ? OR contact_name LIKE ? OR item_type LIKE ? OR status LIKE ? ORDER BY item_id DESC";
  try(Connection c=DBConnection.getConnection(); PreparedStatement p=c.prepareStatement(sql)){
   String key="%"+word+"%"; for(int i=1;i<=6;i++) p.setString(i,key);
   try(ResultSet r=p.executeQuery()){while(r.next()) list.add(map(r));}
  } return list;
 }
 public void updateItem(int id,Item x) throws Exception {
  String sql="UPDATE items SET item_name=?,item_type=?,category=?,description=?,location=?,report_date=?,contact_name=?,contact_phone=?,status=? WHERE item_id=?";
  try(Connection c=DBConnection.getConnection(); PreparedStatement p=c.prepareStatement(sql)){
   fill(p,x); p.setInt(10,id); if(p.executeUpdate()==0) throw new SQLException("Record not found");
  }
 }
 public void deleteItem(int id) throws Exception {
  try(Connection c=DBConnection.getConnection(); PreparedStatement p=c.prepareStatement("DELETE FROM items WHERE item_id=?")){
   p.setInt(1,id); if(p.executeUpdate()==0) throw new SQLException("Record not found");
  }
 }
 private void fill(PreparedStatement p,Item x)throws SQLException{
  p.setString(1,x.getItemName()); p.setString(2,x.getItemType()); p.setString(3,x.getCategory());
  p.setString(4,x.getDescription()); p.setString(5,x.getLocation()); p.setDate(6,java.sql.Date.valueOf(x.getReportDate()));
  p.setString(7,x.getContactName()); p.setString(8,x.getContactPhone()); p.setString(9,x.getStatus());
 }
 private Item map(ResultSet r)throws SQLException{
  return new Item(r.getInt("item_id"),r.getString("item_name"),r.getString("item_type"),
   r.getString("category"),r.getString("description"),r.getString("location"),
   r.getDate("report_date").toLocalDate(),r.getString("contact_name"),r.getString("contact_phone"),r.getString("status"));
 }
}
