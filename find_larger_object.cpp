<<<<<<< HEAD
#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;
    float marks;
};


Student findTop(Student s1, Student s2) {
    if (s1.marks > s2.marks) {
        return s1;
    } else {
        return s2;
    }
}

int main() {
    Student s1;
    s1.rollNo = 31;
    s1.marks = 85.5;


    Student s2;
    s2.rollNo = 30;
    s2.marks = 92.0;

    Student top = findTop(s1, s2);
    
    cout << "Top Student Roll No: " << top.rollNo << endl;
    cout << "Top Student Marks: " << top.marks << endl;

    return 0;
=======
#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;
    float marks;
};


Student findTop(Student s1, Student s2) {
    if (s1.marks > s2.marks) {
        return s1;
    } else {
        return s2;
    }
}

int main() {
    Student s1;
    s1.rollNo = 31;
    s1.marks = 85.5;


    Student s2;
    s2.rollNo = 30;
    s2.marks = 92.0;

    Student top = findTop(s1, s2);
    
    cout << "Top Student Roll No: " << top.rollNo << endl;
    cout << "Top Student Marks: " << top.marks << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}