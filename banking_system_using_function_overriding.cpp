#include<iostream>
using namespace std;
class Account {
    protected:
        int accountNumber;
        double balance;
        Account(int accNum, double bal) {
            accountNumber = accNum;
            balance = bal;
        } 
    };
class SavingsAccount : public Account {
    private:
        double interestRate;
    public:
        SavingsAccount(int accNum, double bal, double rate) : Account(accNum, bal) {
            interestRate = rate;
        }
        void displayInfo() {
            cout << "Account Number: " << accountNumber << endl;
            cout << "Balance: " << balance << endl;
            cout << "Interest Rate: " << interestRate << "%" << endl;
        }
};
class CurrentAccount : public Account {
    private:
        double overdraftLimit;
    public:
        CurrentAccount(int accNum, double bal, double limit) : Account(accNum, bal) {
            overdraftLimit = limit;
        }
        void displayInfo() {
            cout << "Account Number: " << accountNumber << endl;
            cout << "Balance: " << balance << endl;
            cout << "Overdraft Limit: " << overdraftLimit << endl;
        }
};

int main() {
    SavingsAccount savings(1001, 5000.0, 3.5);
    CurrentAccount current(2001, 10000.0, 2000.0);

    cout << "Savings Account Information:\n";
    savings.displayInfo();
    cout << endl;

    cout << "Current Account Information:\n";
    current.displayInfo();
    return 0;
}