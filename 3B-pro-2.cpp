#include <bits/stdc++.h>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) {
        balance = initialBalance;
    }

    double getBalance() {
        return balance;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Withdrawal amount must be greater than zero.");
        }
        if (amount > balance) {
            throw runtime_error("Insufficient balance for this withdrawal.");
        }
        balance = balance - amount;
    }
};

int main() {
    BankAccount account(10000.0);
    double attempts[4] = {-500.0, 25000.0, 3500.0, 0.0};
    cout << "Initial Balance: " << account.getBalance() << endl << endl;

    for (int i = 0; i < 4; i++) {
        cout << "Attempt " << (i + 1) << " (Withdraw: " << attempts[i] << ") -> ";
        try {
            account.withdraw(attempts[i]);
            cout << "Success. Remaining Balance: " << account.getBalance() << endl;
        } catch (invalid_argument& ex) {
            cout << "Invalid Argument: " << ex.what() << endl;
        } catch (runtime_error& ex) {
            cout << "Runtime Error: " << ex.what() << endl;
        } catch (...) {
            cout << "Unknown error occurred during withdrawal." << endl;
        }
    }

    return 0;
}
