#include <iostream>

using namespace std;

class DivisionByZeroException {
};


int main() {
    int numerator, denominator;
    cout<<"Enter numerator and denominator: ";

    cin >> numerator >> denominator;
  try {
    if (denominator == 0)
      throw DivisionByZeroException();

    cout << "Result: " << (double)numerator / denominator << endl;
  }
  catch (DivisionByZeroException) {
    cout << "Error: Division by zero is not allowed." << endl;
  }
    return 0;
}