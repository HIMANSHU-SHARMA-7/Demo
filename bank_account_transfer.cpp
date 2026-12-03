<<<<<<< HEAD
#include <iostream>
using namespace std;

class BankAccount {
public:
    int accountNumber;
    double balance;


    BankAccount(int accNum, double initialBalance) {
        accountNumber = accNum;
        balance = initialBalance;
    }


    void transfer(BankAccount &receiver, double amount) {
        if (balance >= amount) {
            balance -= amount;          
            receiver.balance += amount;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }
};

int main() {
    BankAccount acc1(1, 1000.0);
    BankAccount acc2(2, 500.0);

    acc1.transfer(acc2, 300.0);

    cout << "Account 1 Balance: " << acc1.balance << endl;
    cout << "Account 2 Balance: " << acc2.balance << endl;

    return 0;
=======
#include <iostream>
using namespace std;

class BankAccount {
public:
    int accountNumber;
    double balance;


    BankAccount(int accNum, double initialBalance) {
        accountNumber = accNum;
        balance = initialBalance;
    }


    void transfer(BankAccount &receiver, double amount) {
        if (balance >= amount) {
            balance -= amount;          
            receiver.balance += amount;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }
};

int main() {
    BankAccount acc1(1, 1000.0);
    BankAccount acc2(2, 500.0);

    acc1.transfer(acc2, 300.0);

    cout << "Account 1 Balance: " << acc1.balance << endl;
    cout << "Account 2 Balance: " << acc2.balance << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}