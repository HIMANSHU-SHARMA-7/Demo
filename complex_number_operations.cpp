<<<<<<< HEAD
#include <iostream>
using namespace std;

class Complex {
public:
    double real;
    double imag;

    Complex(double r = 0, double i = 0) {
        real = r;
        imag = i;
    }

    Complex add(Complex other) {
        Complex result;
        result.real = this->real + other.real;
        result.imag = this->imag + other.imag;
        return result;
    }

    Complex multiply(Complex other) {
        Complex result;
        result.real = (this->real * other.real) - (this->imag * other.imag);
        result.imag = (this->real * other.imag) + (this->imag * other.real);
        return result;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};


Complex subtract(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

int main() {
    Complex num1(4, 5);
    Complex num2(2, 3);

    cout << "Number 1: ";
    num1.display();

    cout << "Number 2: ";
    num2.display();


    Complex sum = num1.add(num2);
    cout << "Sum: ";
    sum.display();

    Complex diff = subtract(num1, num2);
    cout << "Difference: ";
    diff.display();

    Complex prod = num1.multiply(num2);
    cout << "Product: ";
    prod.display();

    return 0;
=======
#include <iostream>
using namespace std;

class Complex {
public:
    double real;
    double imag;

    Complex(double r = 0, double i = 0) {
        real = r;
        imag = i;
    }

    Complex add(Complex other) {
        Complex result;
        result.real = this->real + other.real;
        result.imag = this->imag + other.imag;
        return result;
    }

    Complex multiply(Complex other) {
        Complex result;
        result.real = (this->real * other.real) - (this->imag * other.imag);
        result.imag = (this->real * other.imag) + (this->imag * other.real);
        return result;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};


Complex subtract(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

int main() {
    Complex num1(4, 5);
    Complex num2(2, 3);

    cout << "Number 1: ";
    num1.display();

    cout << "Number 2: ";
    num2.display();


    Complex sum = num1.add(num2);
    cout << "Sum: ";
    sum.display();

    Complex diff = subtract(num1, num2);
    cout << "Difference: ";
    diff.display();

    Complex prod = num1.multiply(num2);
    cout << "Product: ";
    prod.display();

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}