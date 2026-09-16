<<<<<<< HEAD
#include <iostream>
using namespace std;

class Number {
public:
    int val; 
};


Number add(Number n1, Number n2) {
    Number result;
    result.val = n1.val + n2.val; 
    return result;              
}

int main() {
    Number num1, num2, total;


    cout << "Enter first number: ";
    cin >> num1.val;

    cout << "Enter second number: ";
    cin >> num2.val;

    total = add(num1, num2);


    cout << "The sum is: " << total.val << endl;

    return 0;
}
=======
#include <iostream>
using namespace std;

class Number {
public:
    int val; 
};


Number add(Number n1, Number n2) {
    Number result;
    result.val = n1.val + n2.val; 
    return result;              
}

int main() {
    Number num1, num2, total;


    cout << "Enter first number: ";
    cin >> num1.val;

    cout << "Enter second number: ";
    cin >> num2.val;

    total = add(num1, num2);


    cout << "The sum is: " << total.val << endl;

    return 0;
}
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
