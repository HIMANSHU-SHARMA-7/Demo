#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    int bookID;
    string bookName;
    double price;
    
    static int totalBooks;

public:
    Book(int id, string name, double p) {
        bookID = id;
        bookName = name;
        price = p;
        totalBooks++;
    }

    double getPrice() const {
        return price;
    }

    inline void displayDiscountPrice() const {
        double discounted = price * 0.90;
        cout << "Discounted Price = " << discounted << endl;
    }

    bool operator>(const Book& b) const {
        return this->price > b.price;
    }

    static int getTotalBooks() {
        return totalBooks;
    }

    friend void displayCostlierBook(const Book& b1, const Book& b2);
};

int Book::totalBooks = 0;

void displayCostlierBook(const Book& b1, const Book& b2) {
    cout << "\nCostlier Book:\n";
    if (b1 > b2) { // Uses the overloaded > operator
        cout << "ID: " << b1.bookID << "\nName: " << b1.bookName << "\nPrice: " << b1.price << "\n" << endl;
    } else {
        cout << "ID: " << b2.bookID << "\nName: " << b2.bookName << "\nPrice: " << b2.price << "\n" << endl;
    }
}

int main() {
    Book b1(101, "Introduction to C", 500);
    Book b2(102, "C++ Programming", 700);

    cout << "Book 1 Price = " << b1.getPrice() << endl;
    cout << "Book 2 Price = " << b2.getPrice() << endl;

    displayCostlierBook(b1, b2);

    cout << "Total Books = " << Book::getTotalBooks() << endl;

    if (b1 > b2) {
        b1.displayDiscountPrice();
    } else {
        b2.displayDiscountPrice();
    }

    return 0;
}