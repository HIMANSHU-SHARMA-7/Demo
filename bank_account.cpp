<<<<<<< HEAD
#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;

public:
    BankAccount(string accNum, double initialBalance) {
        accountNumber = accNum;
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
            cout << "Initial balance cannot be negative. Setting balance to 0.\n";
        }
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << "\n";
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount.\n";
        } else if (amount <= balance) {
            balance -= amount;
            cout << "Withdrew: $" << amount << "\n";
        } else {
            cout << "Insufficient balance! Withdrawal denied.\n";
        }
    }

    void displayBalance() const {
        cout << "Account: " << accountNumber << " | Current Balance: $" << balance << "\n";
    }
};

int main() {
    BankAccount myAccount("ABC12345", 500.0);

    myAccount.displayBalance();
    
    myAccount.deposit(150.0);
    myAccount.displayBalance();

    myAccount.withdraw(200.0);
    myAccount.displayBalance();

    myAccount.withdraw(600.0);
    myAccount.displayBalance();

    return 0;
=======
#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;

public:
    BankAccount(string accNum, double initialBalance) {
        accountNumber = accNum;
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
            cout << "Initial balance cannot be negative. Setting balance to 0.\n";
        }
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << "\n";
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount.\n";
        } else if (amount <= balance) {
            balance -= amount;
            cout << "Withdrew: $" << amount << "\n";
        } else {
            cout << "Insufficient balance! Withdrawal denied.\n";
        }
    }

    void displayBalance() const {
        cout << "Account: " << accountNumber << " | Current Balance: $" << balance << "\n";
    }
};

int main() {
    BankAccount myAccount("ABC12345", 500.0);

    myAccount.displayBalance();
    
    myAccount.deposit(150.0);
    myAccount.displayBalance();

    myAccount.withdraw(200.0);
    myAccount.displayBalance();

    myAccount.withdraw(600.0);
    myAccount.displayBalance();

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}