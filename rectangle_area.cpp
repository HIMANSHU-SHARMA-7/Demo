<<<<<<< HEAD
#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double breadth;
    double area; 

public:
    void input() {
        cout << "Enter length of the rectangle: ";
        cin >> length;
        cout << "Enter breadth of the rectangle: ";
        cin >> breadth;
    }

    void calculateArea() {
        area = length * breadth;
    }

    void displayArea() {
        cout << "The area of the rectangle is: " << area << endl;
    }
};

int main() {
    Rectangle myRectangle;

  
    myRectangle.input();
    myRectangle.calculateArea();
    myRectangle.displayArea();

    return 0;
=======
#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double breadth;
    double area; 

public:
    void input() {
        cout << "Enter length of the rectangle: ";
        cin >> length;
        cout << "Enter breadth of the rectangle: ";
        cin >> breadth;
    }

    void calculateArea() {
        area = length * breadth;
    }

    void displayArea() {
        cout << "The area of the rectangle is: " << area << endl;
    }
};

int main() {
    Rectangle myRectangle;

  
    myRectangle.input();
    myRectangle.calculateArea();
    myRectangle.displayArea();

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}