#include <iostream>
using namespace std;

class BankAccount {
  double balance;

public:
  BankAccount(double balance) {
    this->balance = balance;
  }

  void withdraw(double amount) {
    if (amount > balance){
      throw "Insufficient Balance.";
    }
    balance = balance - amount;
    cout << "Withdrawal successful." << endl;
    cout << "Remaining Balance: " << balance << endl;
  }
};

int main() {
  double balance, Amount;

  cout << "Enter balance: ";
  cin >> balance;
  cout << "Enter withdrawal amount: ";
  cin >> Amount;

  BankAccount account(balance);

  try {
    account.withdraw(Amount);
  }
  catch (const char* message) {
    cout << "Error: " << message << endl;
  }
  return 0;
}