#include <iostream>
#include <string>
using namespace std;

class Book {
private:
 string title,author;

public:

 Book(string t,string a){
    title = t;
    author = a;

 }

 void displayDetails(){
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
 }
};

int main(){
    Book mybook("Guts","Beserk");
    mybook.displayDetails();
    return 0;
    
}
