#include <iostream>
#include <string>
using namespace std;
class student{
private:
  string name;
  int rollno;
  
  public:
  void setdata(){
    cout<<"Enter Student Name:  ";
    getline(cin,name);
    cout<<"Enter Roll No.:  ";
    cin>>rollno;
  }

  void displaydata(){
    cout<<"\nStudent Details: "<<endl;
    cout<<"Name : "<<name<<endl;
    cout<<"Roll No : "<<rollno<<endl;

  }

};


int main(){
    student student1;
    student1.setdata();

    student1.displaydata();
    return 0;

}