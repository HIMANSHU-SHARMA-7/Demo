#include <iostream>
using namespace std;

int main() {
  int arr[5] = {1, 2, 3, 4, 5};
  int index;

  cout << "Enter index: ";
  cin >> index;

  try {
    if (index < 0 || index >= 5)
      throw index;

    cout << "Element at index " << index << ": " << arr[index] << endl;
  }
  catch (int index) {
    cout << "Error: Index " << index << " is out of bounds." << endl;
  }

  return 0;
}