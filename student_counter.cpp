#include <iostream>
using namespace std;

class Student {
private:
    static int count; 

public:
    Student() {
        count++;
        cout << "Student Created" << endl;
    }

    static void displayTotal() {
        cout << "\nTotal Students = " << count << endl;
    }
};

int Student::count = 0;

int main() {
    Student s1;
    Student s2;
    Student s3;

    Student::displayTotal();

    return 0;
}