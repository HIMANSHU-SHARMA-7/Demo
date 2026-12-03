#include<iostream>
using namespace std;

class Employee {
protected:
    int employeeID;
    string employeeName;
    Employee(int id, string name) {
        employeeID = id;
        employeeName = name;
    }
};

class Manager : public Employee {
public:
    string department;
    double salary;
    Manager(int id, string name, string dept, double sal) : Employee(id, name) {
        department = dept;
        salary = sal;
    }

    void displayInfo() {
        cout << "Employee ID: " << employeeID << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Department: " << department << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    
    Manager manager[5] = {
        Manager(1, "John Doe", "Sales", 50000),
        Manager(2, "Jane Smith", "Marketing", 60000),
        Manager(3, "Robert Johnson", "Finance", 55000),
        Manager(4, "Emily Davis", "HR", 52000),
        Manager(5, "Michael Brown", "IT", 58000)
    };
    for (int i = 0; i < 5; i++) {
        manager[i].displayInfo();
        cout << endl;
    }
    return 0;
}