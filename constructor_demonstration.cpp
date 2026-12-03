<<<<<<< HEAD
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
=======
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
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
