#include<iostream>
#include<string>
using namespace std;
class Book {
protected:
    string title;
    string author;
    Book(string t, string a) {
        title = t;
        author = a;
    }
};

class EBook : public Book {
public:
    double fileSize;
    string format;
    EBook(string t, string a, double fs, string f) : Book(t, a) {
        fileSize = fs;
        format = f;
    }

    void displayInfo() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "File Size: " << fileSize << " MB" << endl;
        cout << "Format: " << format << endl;
    } 
};

int main() {
    EBook ebooks[3] = {
        EBook("The Great Gatsby", "F. Scott Fitzgerald", 1.5, "PDF"),
        EBook("To Kill a Mockingbird", "Harper Lee", 2.0, "EPUB"),
        EBook("1984", "George Orwell", 1.8, "MOBI")
    };
    for (int i = 0; i < 3; i++) {
        ebooks[i].displayInfo();
        cout << endl;
    }
    return 0;
}