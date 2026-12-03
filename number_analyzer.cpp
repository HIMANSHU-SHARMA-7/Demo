<<<<<<< HEAD
#include <iostream>
using namespace std;

class Number {
private:
    int num; 

public:
   
    void input() {
        cout << "Enter an integer: ";
        cin >> num;
    }


    bool isEven() {
        if (num % 2 == 0) {
            return true;
        } else {
            return false;
        }
    }


    void displayResult() {
        if (isEven()) {
            cout << num << " is an Even number." << endl;
        } else {
            cout << num << " is an Odd number." << endl;
        }
    }
};

int main() {
 
    Number myNumber;

    myNumber.input();
    myNumber.displayResult();

    return 0;
=======
#include <iostream>
using namespace std;

class Number {
private:
    int num; 

public:
   
    void input() {
        cout << "Enter an integer: ";
        cin >> num;
    }


    bool isEven() {
        if (num % 2 == 0) {
            return true;
        } else {
            return false;
        }
    }


    void displayResult() {
        if (isEven()) {
            cout << num << " is an Even number." << endl;
        } else {
            cout << num << " is an Odd number." << endl;
        }
    }
};

int main() {
 
    Number myNumber;

    myNumber.input();
    myNumber.displayResult();

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}