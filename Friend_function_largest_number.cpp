#include <iostream>
using namespace std;

class Number {
private:
    int num1;
    int num2;

public:
    Number(int n1, int n2) {
        num1 = n1;
        num2 = n2;
    }

    friend void findLargest(Number obj);
};

void findLargest(Number obj) {
    if (obj.num1 > obj.num2) {
        cout << "Largest = " << obj.num1 << endl;
    } else {
        cout << "Largest = " << obj.num2 << endl;
    }
}

int main() {

    Number numbers(25, 40);

    findLargest(numbers);

    return 0;
}