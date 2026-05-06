#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    // b) Constructor
    BankAccount(int accNum, double initialBalance) {
        accountNumber = accNum;
        balance = initialBalance;
    }

    // a) deposit method
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    // a) withdraw method
    void withdraw(double amount) {
        if (amount > 0) {
            if (amount <= balance) {
                balance -= amount;
            }
        }
    }

    // Get balance
    double getBalance() {
        return balance;
    }

    int getAccountNumber() {
        return accountNumber;
    }
};