<<<<<<< HEAD
#include <iostream>
using namespace std;

class ArraySum {
private:

    int arr[10];

public:
    ArraySum() {
        cout << "Enter 10 integers:\n";
        for (int i = 0; i < 10; i++) {
            cin >> arr[i];
        }
    }


    int findSum() {
        int sum = 0;
        for (int i = 0; i < 10; i++) {
            sum += arr[i];
        }
        return sum;
    }
};

int main() {

    ArraySum obj;

    cout << "Sum of all elements: " << obj.findSum() << endl;

    return 0;
=======
#include <iostream>
using namespace std;

class ArraySum {
private:

    int arr[10];

public:
    ArraySum() {
        cout << "Enter 10 integers:\n";
        for (int i = 0; i < 10; i++) {
            cin >> arr[i];
        }
    }


    int findSum() {
        int sum = 0;
        for (int i = 0; i < 10; i++) {
            sum += arr[i];
        }
        return sum;
    }
};

int main() {

    ArraySum obj;

    cout << "Sum of all elements: " << obj.findSum() << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}