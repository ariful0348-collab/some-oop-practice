#include<bits/stdc++.h>
using namespace std;
class BankAccount {
private:
    string accountNumber;
    string accountHolder;
    double balance;
public:
    void setAccountNumber(string accountNumber) {
        this->accountNumber = accountNumber;
    }
    void setAccountHolder(string accountHolder) {
        this->accountHolder = accountHolder;
    }
    bool setBalance(double balance) {
        if (balance < 0.0) {
            cout << "Invalid balance" << endl;
            return false;
        }
        this->balance = balance;
        return true;
    }
    string getAccountNumber(){
        return accountNumber;
    }
    string getAccountHolder(){
        return accountHolder;
    }
    double getBalance(){
        return balance;
    }
};
int main() {
    BankAccount acc1;
    acc1.setAccountNumber("BD-88492011");
    acc1.setAccountHolder("Ariful Islam");
    acc1.setBalance(45250.50);
    cout << "Account Number : " << acc1.getAccountNumber() << endl;
    cout << "Account Holder : " << acc1.getAccountHolder() << endl;
    cout << "Balance        : " <<acc1.getBalance() << endl;

    return 0;
}
