#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountNumber;
    string customerName;

public:
    static int totalAccounts;

    BankAccount(string accNum, string name) {
        accountNumber = accNum;
        customerName = name;
        totalAccounts++;
    }

    static void displayTotalAccounts() {
        cout << "Total bank accounts created: " << totalAccounts << endl;
    }
};

int BankAccount::totalAccounts = 0;

int main() {
    BankAccount acc1("1", "DHRUV");
    BankAccount acc2("2", "HIMANSHU");
    BankAccount acc3("3", "KRISHNA");

    BankAccount::displayTotalAccounts();

    return 0;
}