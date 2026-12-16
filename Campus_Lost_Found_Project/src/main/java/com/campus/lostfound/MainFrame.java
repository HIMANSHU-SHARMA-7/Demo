package com.campus.lostfound;
import javax.swing.*;
import javax.swing.border.EmptyBorder;
import javax.swing.table.DefaultTableModel;
import java.awt.*;
import java.time.LocalDate;
import java.time.format.DateTimeParseException;
import java.util.List;

/** Main Swing screen. Handles input, button events and table display. */
public class MainFrame extends JFrame {
 private final ItemDAO dao=new ItemDAO();
 private final JTextField name=new JTextField(16),category=new JTextField(16),description=new JTextField(16),
  location=new JTextField(16),date=new JTextField(LocalDate.now().toString(),16),contact=new JTextField(16),
  phone=new JTextField(16),search=new JTextField(18);
 private final JComboBox<String> type=new JComboBox<>(new String[]{"LOST","FOUND"});
 private final JComboBox<String> status=new JComboBox<>(new String[]{"OPEN","CLAIMED","CLOSED"});
 private final DefaultTableModel model=new DefaultTableModel(new String[]{"ID","Name","Type","Category","Description","Location","Date","Contact","Phone","Status"},0){
  public boolean isCellEditable(int r,int c){return false;}
 };
 private final JTable table=new JTable(model);
 public MainFrame(){
  setTitle("Campus Lost & Found Management System"); setDefaultCloseOperation(EXIT_ON_CLOSE);
  setSize(1180,720); setMinimumSize(new Dimension(980,620)); setLocationRelativeTo(null);
  buildUI(); refresh();
 }
 private void buildUI(){
  JPanel root=new JPanel(new BorderLayout(12,12)); root.setBorder(new EmptyBorder(16,16,16,16));
  root.setBackground(new Color(243,246,250)); setContentPane(root);
  JLabel title=new JLabel("CAMPUS LOST & FOUND MANAGEMENT SYSTEM");
  title.setFont(new Font("SansSerif",Font.BOLD,22)); title.setForeground(new Color(25,48,78));
  root.add(title,BorderLayout.NORTH);
  JPanel center=new JPanel(new BorderLayout(12,12)); center.setOpaque(false); root.add(center,BorderLayout.CENTER);
  JPanel form=new JPanel(new GridBagLayout()); form.setBackground(Color.WHITE);
  form.setBorder(BorderFactory.createCompoundBorder(BorderFactory.createLineBorder(new Color(220,226,235)),new EmptyBorder(12,12,12,12)));
  form.setPreferredSize(new Dimension(310,0));
  GridBagConstraints g=new GridBagConstraints(); g.insets=new Insets(4,3,4,3); g.fill=GridBagConstraints.HORIZONTAL; g.weightx=1;
  int r=0; field(form,g,r++,"Item name *",name); field(form,g,r++,"Type",type); field(form,g,r++,"Category *",category);
  field(form,g,r++,"Description",description); field(form,g,r++,"Location *",location); field(form,g,r++,"Date (YYYY-MM-DD) *",date);
  field(form,g,r++,"Contact name *",contact); field(form,g,r++,"Phone *",phone); field(form,g,r++,"Status",status);
  JPanel actions=new JPanel(new GridLayout(2,2,6,6)); actions.setOpaque(false);
  JButton add=btn("Add"),update=btn("Update selected"),del=btn("Delete selected"),clear=btn("Clear form");
  actions.add(add);actions.add(update);actions.add(del);actions.add(clear);
  g.gridx=0;g.gridy=r;g.gridwidth=2;g.weighty=1;g.anchor=GridBagConstraints.NORTH;form.add(actions,g);
  JPanel records=new JPanel(new BorderLayout(8,8));records.setOpaque(false);
  JPanel searchBar=new JPanel(new FlowLayout(FlowLayout.LEFT));searchBar.setBackground(Color.WHITE);
  searchBar.add(new JLabel("Search:"));searchBar.add(search);JButton find=btn("Search"),all=btn("Show all");
  searchBar.add(find);searchBar.add(all);records.add(searchBar,BorderLayout.NORTH);
  table.setRowHeight(25);table.setSelectionMode(ListSelectionModel.SINGLE_SELECTION);table.setAutoResizeMode(JTable.AUTO_RESIZE_OFF);
  table.getTableHeader().setReorderingAllowed(false);records.add(new JScrollPane(table),BorderLayout.CENTER);
  center.add(form,BorderLayout.WEST);center.add(records,BorderLayout.CENTER);
  root.add(new JLabel("Java Swing  |  JDBC  |  MySQL  |  OOP CRUD Application"),BorderLayout.SOUTH);
  add.addActionListener(e->addRecord());update.addActionListener(e->updateRecord());del.addActionListener(e->deleteRecord());
  clear.addActionListener(e->clearForm());find.addActionListener(e->searchRecords());all.addActionListener(e->refresh());
  table.getSelectionModel().addListSelectionListener(e->{if(!e.getValueIsAdjusting()&&table.getSelectedRow()>=0) loadRow();});
 }
 private void field(JPanel p,GridBagConstraints g,int row,String label,JComponent input){
  g.gridx=0;g.gridy=row*2;g.gridwidth=2;g.weighty=0;p.add(new JLabel(label),g);
  g.gridy=row*2+1;p.add(input,g);
 }
 private JButton btn(String text){JButton b=new JButton(text);b.setFocusPainted(false);return b;}
 private Item readForm(){
  String n=name.getText().trim(),cat=category.getText().trim(),loc=location.getText().trim(),
   con=contact.getText().trim(),ph=phone.getText().trim();
  if(n.isEmpty()||cat.isEmpty()||loc.isEmpty()||con.isEmpty()||ph.isEmpty())
   throw new IllegalArgumentException("Please fill all fields marked with *.");
  if(!ph.matches("[0-9]{10}")) throw new IllegalArgumentException("Phone must contain exactly 10 digits.");
  LocalDate d;try{d=LocalDate.parse(date.getText().trim());}
  catch(DateTimeParseException ex){throw new IllegalArgumentException("Date must be YYYY-MM-DD, e.g. 2026-12-16.");}
  return new Item(0,n,(String)type.getSelectedItem(),cat,description.getText().trim(),loc,d,con,ph,(String)status.getSelectedItem());
 }
 private void addRecord(){try{dao.addItem(readForm());msg("Record added successfully.");clearForm();refresh();}catch(Exception e){error(e);}}
 private void updateRecord(){
  int row=table.getSelectedRow();if(row<0){msg("Select a record first.");return;}
  try{int id=Integer.parseInt(model.getValueAt(row,0).toString());dao.updateItem(id,readForm());msg("Record updated.");clearForm();refresh();}
  catch(Exception e){error(e);}
 }
 private void deleteRecord(){
  int row=table.getSelectedRow();if(row<0){msg("Select a record first.");return;}
  if(JOptionPane.showConfirmDialog(this,"Delete selected record permanently?","Confirm",JOptionPane.YES_NO_OPTION)!=JOptionPane.YES_OPTION)return;
  try{dao.deleteItem(Integer.parseInt(model.getValueAt(row,0).toString()));msg("Record deleted.");clearForm();refresh();}
  catch(Exception e){error(e);}
 }
 private void searchRecords(){try{showItems(dao.searchItems(search.getText().trim()));}catch(Exception e){error(e);}}
 private void refresh(){try{showItems(dao.getAllItems());}catch(Exception e){error(e);}}
 private void showItems(List<Item> items){
  model.setRowCount(0);
  for(Item x:items)model.addRow(new Object[]{x.getItemId(),x.getItemName(),x.getItemType(),x.getCategory(),x.getDescription(),x.getLocation(),x.getReportDate(),x.getContactName(),x.getContactPhone(),x.getStatus()});
 }
 private void loadRow(){
  int r=table.getSelectedRow();name.setText(val(r,1));type.setSelectedItem(val(r,2));category.setText(val(r,3));
  description.setText(val(r,4));location.setText(val(r,5));date.setText(val(r,6));contact.setText(val(r,7));
  phone.setText(val(r,8));status.setSelectedItem(val(r,9));
 }
 private String val(int r,int c){Object x=model.getValueAt(r,c);return x==null?"":x.toString();}
 private void clearForm(){
  name.setText("");type.setSelectedIndex(0);category.setText("");description.setText("");location.setText("");
  date.setText(LocalDate.now().toString());contact.setText("");phone.setText("");status.setSelectedIndex(0);table.clearSelection();
 }
 private void msg(String s){JOptionPane.showMessageDialog(this,s,"Information",JOptionPane.INFORMATION_MESSAGE);}
 private void error(Exception e){JOptionPane.showMessageDialog(this,e.getMessage()==null?e.toString():e.getMessage(),"Error",JOptionPane.ERROR_MESSAGE);}
}
