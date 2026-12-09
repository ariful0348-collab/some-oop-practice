#include<bits/stdc++.h>
using namespace std;
class BankAccount {
private:
    double balance;

public:
    BankAccount(double balance ) {
        this->balance = balance;
    }
    double getBalance() {
        return balance;
    }

    BankAccount operator+(const BankAccount& other) const {
        return BankAccount(this->balance + other.balance);
    }
};

int main() {
    BankAccount account1(12500.50);
    BankAccount account2(7499.75);
    BankAccount combinedAccount = account1 + account2;

    cout << "=== Bank Account Balance Summary ===" << endl;
    cout << "Account 1 Balance : " << account1.getBalance() << endl;
    cout << "Account 2 Balance : " << account2.getBalance() << endl;
    cout << "Combined Balance  : " << combinedAccount.getBalance() << endl;

    return 0;
}
