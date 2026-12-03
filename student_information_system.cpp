#include<iostream>
using namespace std;

class Student {
protected:
    int studentID;
    string studentName;
    int age;
    public:
    Student(int id, string name, int a) {
        studentID = id;
        studentName = name;
        age = a;
    }

};
class EngineeringStudent : public Student {
private:
    string branch;
    int semester;
public:
    EngineeringStudent(int id, string name, int a, string b, int s) : Student(id, name, a) {
        branch = b;
        semester = s;
    }

    void displayInfo() {
        cout << "Student ID: " << studentID << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Age: " << age << endl;
        cout << "Branch: " << branch << endl;
        cout << "Semester: " << semester << endl;
    }
};

int main() {
    EngineeringStudent engStudent(30, "Himanshu Sharms", 19, "Computer Science", 3);
    engStudent.displayInfo();
    return 0;
}
