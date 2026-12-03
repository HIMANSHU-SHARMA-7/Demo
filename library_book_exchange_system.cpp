<<<<<<< HEAD

#include <iostream>
#include <string>

using namespace std;

class Book {
public:
    int bookID;
    string title;
    int numCopies;


    Book(int id, string t, int copies) {
        bookID = id;
        title = t;
        numCopies = copies;
    }

    void exchange(Book &other) {

        int tempID = this->bookID;
        this->bookID = other.bookID;
        other.bookID = tempID;

        string tempTitle = this->title;
        this->title = other.title;
        other.title = tempTitle;

        int tempCopies = this->numCopies;
        this->numCopies = other.numCopies;
        other.numCopies = tempCopies;
    }
};

Book getMoreCopies(Book b1, Book b2) {
    if (b1.numCopies > b2.numCopies) {
        return b1;
    } else {
        return b2;
    }
}

int main() {

    Book book1(11, "C++ Programming", 5);
    Book book2(12, "Data Structures", 12);

    cout << "--- Before Exchange ---" << endl;
    cout << "Book 1: " << book1.title << " (Copies: " << book1.numCopies << ")" << endl;
    cout << "Book 2: " << book2.title << " (Copies: " << book2.numCopies << ")" << endl;

    book1.exchange(book2);

    cout << "\n--- After Exchange ---" << endl;
    cout << "Book 1: " << book1.title << " (Copies: " << book1.numCopies << ")" << endl;
    cout << "Book 2: " << book2.title << " (Copies: " << book2.numCopies << ")" << endl;


    Book richerBook = getMoreCopies(book1, book2);
    cout << "\nBook with more copies: " << richerBook.title << " (" << richerBook.numCopies << " copies)" << endl;

    return 0;
=======

#include <iostream>
#include <string>

using namespace std;

class Book {
public:
    int bookID;
    string title;
    int numCopies;


    Book(int id, string t, int copies) {
        bookID = id;
        title = t;
        numCopies = copies;
    }

    void exchange(Book &other) {

        int tempID = this->bookID;
        this->bookID = other.bookID;
        other.bookID = tempID;

        string tempTitle = this->title;
        this->title = other.title;
        other.title = tempTitle;

        int tempCopies = this->numCopies;
        this->numCopies = other.numCopies;
        other.numCopies = tempCopies;
    }
};

Book getMoreCopies(Book b1, Book b2) {
    if (b1.numCopies > b2.numCopies) {
        return b1;
    } else {
        return b2;
    }
}

int main() {

    Book book1(11, "C++ Programming", 5);
    Book book2(12, "Data Structures", 12);

    cout << "--- Before Exchange ---" << endl;
    cout << "Book 1: " << book1.title << " (Copies: " << book1.numCopies << ")" << endl;
    cout << "Book 2: " << book2.title << " (Copies: " << book2.numCopies << ")" << endl;

    book1.exchange(book2);

    cout << "\n--- After Exchange ---" << endl;
    cout << "Book 1: " << book1.title << " (Copies: " << book1.numCopies << ")" << endl;
    cout << "Book 2: " << book2.title << " (Copies: " << book2.numCopies << ")" << endl;


    Book richerBook = getMoreCopies(book1, book2);
    cout << "\nBook with more copies: " << richerBook.title << " (" << richerBook.numCopies << " copies)" << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}