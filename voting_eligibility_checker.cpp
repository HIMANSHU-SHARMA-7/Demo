#include <iostream>
using namespace std;

int main() {
  int age;

  cout << "Enter your age: ";
  cin >> age;

  try {
    if (age < 0 || age > 100)
      throw age;

    if (age < 18) {
      throw age;
    }

    cout << "You are eligible to vote." << endl;
  }
  catch (int age) {
    cout << "Not eligible to vote." << endl;
  }

  return 0;
}