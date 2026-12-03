<<<<<<< HEAD
#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string employeeName;
    double basicSalary;

public:
    Employee(string name, double salary) {
        employeeName = name;
        basicSalary = salary;
    }

    double calculateHRA() {
        return 0.20 * basicSalary;
    }

    double calculateDA() {
        return 0.10 * basicSalary;
    }

    void displayGrossSalary() {
        double hra = calculateHRA();
        double da = calculateDA();
        double grossSalary = basicSalary + hra + da;

        cout << "--- Employee Salary Details ---" << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Basic Salary : " << basicSalary << endl;
        cout << "HRA (20%)    : " << hra << endl;
        cout << "DA (10%)     : " << da << endl;
        cout << "Gross Salary : " << grossSalary << endl;
    }
};

int main() {
    string name;
    double salary;

    cout << "Enter employee name: ";
    getline(cin, name);
    
    cout << "Enter basic salary: ";
    cin >> salary;

    Employee emp(name, salary);
    emp.displayGrossSalary();

    return 0;
=======
#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string employeeName;
    double basicSalary;

public:
    Employee(string name, double salary) {
        employeeName = name;
        basicSalary = salary;
    }

    double calculateHRA() {
        return 0.20 * basicSalary;
    }

    double calculateDA() {
        return 0.10 * basicSalary;
    }

    void displayGrossSalary() {
        double hra = calculateHRA();
        double da = calculateDA();
        double grossSalary = basicSalary + hra + da;

        cout << "--- Employee Salary Details ---" << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Basic Salary : " << basicSalary << endl;
        cout << "HRA (20%)    : " << hra << endl;
        cout << "DA (10%)     : " << da << endl;
        cout << "Gross Salary : " << grossSalary << endl;
    }
};

int main() {
    string name;
    double salary;

    cout << "Enter employee name: ";
    getline(cin, name);
    
    cout << "Enter basic salary: ";
    cin >> salary;

    Employee emp(name, salary);
    emp.displayGrossSalary();

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}