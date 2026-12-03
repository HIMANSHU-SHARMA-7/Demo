#include <iostream>
using namespace std;

class B;

class A {
private:
    int valA;

public:
    A(int value) : valA(value) {}

    friend int add(A objA, B objB);
};

class B {
private:
    int valB;

public:
    B(int value) : valB(value) {}

    friend int add(A objA, B objB);
};

int add(A objA, B objB) {
    return objA.valA + objB.valB;
}

int main() {
    A objA(10);
    B objB(20);

    cout << "A = 10" << endl;
    cout << "B = 20" << endl;
    cout << "Sum = " << add(objA, objB) << endl;

    return 0;
}