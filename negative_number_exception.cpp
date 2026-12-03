#include <iostream>
#include <cmath>
using namespace std;

class NegativeNumberException {
};

int main() {
  double number;

  cout << "Enter a number: ";
  cin >> number;

  try {
    if (number < 0){
      throw NegativeNumberException();
    }
    cout << "Square Root: " << sqrt(number) << endl;
  }
  catch (NegativeNumberException) {
    cout << "Error: Square root of a negative number cannot be calculated." << endl;
  }
  return 0;
}