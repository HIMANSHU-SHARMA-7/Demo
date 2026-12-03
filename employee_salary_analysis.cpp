<<<<<<< HEAD
#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    string name;
    double salary;

    Employee(string n = "", double s = 0.0) {
        name = n;
        salary = s;
    }
};

Employee findHighestSalary(Employee arr[], int size) {
    Employee highest = arr[0]; 
    
    for (int i = 1; i < size; i++) {
        if (arr[i].salary > highest.salary) {
            highest = arr[i]; 
        }
    }
    return highest;
}

Employee giveIncrement(Employee emp) {
    double newSalary = emp.salary * 1.10; 
    Employee updated(emp.name, newSalary);
    return updated;
}

int main() {

    Employee list[3] = {
        Employee("Alice", 5000),
        Employee("Bob", 7500),
        Employee("Charlie", 6000)
    };

    Employee topEarner = findHighestSalary(list, 3);
    cout << "Highest Paid Employee: " << topEarner.name << " with $" << topEarner.salary << endl;

    Employee revisedAlice = giveIncrement(list[0]);
    cout << "Alice's New Salary: $" << revisedAlice.salary << endl;

    return 0;
=======
#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    string name;
    double salary;

    Employee(string n = "", double s = 0.0) {
        name = n;
        salary = s;
    }
};

Employee findHighestSalary(Employee arr[], int size) {
    Employee highest = arr[0]; 
    
    for (int i = 1; i < size; i++) {
        if (arr[i].salary > highest.salary) {
            highest = arr[i]; 
        }
    }
    return highest;
}

Employee giveIncrement(Employee emp) {
    double newSalary = emp.salary * 1.10; 
    Employee updated(emp.name, newSalary);
    return updated;
}

int main() {

    Employee list[3] = {
        Employee("Alice", 5000),
        Employee("Bob", 7500),
        Employee("Charlie", 6000)
    };

    Employee topEarner = findHighestSalary(list, 3);
    cout << "Highest Paid Employee: " << topEarner.name << " with $" << topEarner.salary << endl;

    Employee revisedAlice = giveIncrement(list[0]);
    cout << "Alice's New Salary: $" << revisedAlice.salary << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}