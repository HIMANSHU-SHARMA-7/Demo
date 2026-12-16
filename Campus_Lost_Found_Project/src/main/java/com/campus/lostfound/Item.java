package com.campus.lostfound;
import java.time.LocalDate;

/** Model class: one object represents one report. */
public class Item {
 private int itemId;
 private String itemName,itemType,category,description,location,contactName,contactPhone,status;
 private LocalDate reportDate;
 public Item(int id,String name,String type,String category,String description,String location,
             LocalDate date,String contact,String phone,String status) {
  this.itemId=id; this.itemName=name; this.itemType=type; this.category=category;
  this.description=description; this.location=location; this.reportDate=date;
  this.contactName=contact; this.contactPhone=phone; this.status=status;
 }
 public int getItemId(){return itemId;}
 public String getItemName(){return itemName;}
 public String getItemType(){return itemType;}
 public String getCategory(){return category;}
 public String getDescription(){return description;}
 public String getLocation(){return location;}
 public LocalDate getReportDate(){return reportDate;}
 public String getContactName(){return contactName;}
 public String getContactPhone(){return contactPhone;}
 public String getStatus(){return status;}
}
