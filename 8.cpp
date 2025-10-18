#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;
    string password;

public:
    BankAccount(double initial, string pwd) {
        balance = initial;
        password = pwd;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        }
    }

    bool withdraw(double amount, string pwd) {
        if (pwd != password) {
            cout << "Wrong password!" << endl;
            return false;
        }
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
            return true;
        }
        return false;
    }

    void showBalance(string pwd) {
        if (pwd == password) {
            cout << "Balance: $" << balance << endl;
        } else {
            cout << "Access denied!" << endl;
        }
    }
};

int main() {
    BankAccount acc(1000, "mypass");
    
    acc.deposit(500);
    acc.withdraw(200, "wrong"); 
    acc.withdraw(200, "mypass"); 
    acc.showBalance("mypass");
    
    return 0;
}