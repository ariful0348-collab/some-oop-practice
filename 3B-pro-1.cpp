#include <bits/stdc++.h>
using namespace std;

class UserAccount {
private:
    string username;
    string password;

public:
    UserAccount(string username ) {
        this->username = username;
        this->password = "";
    }

    string getUsername(){
        return username;
    }

    string getPassword() {
        return password;
    }

    void setPassword(string newPassword) {
        if (newPassword.length() < 6) {
            throw invalid_argument("Password must contain at least 6 characters.");
        }

        bool hasUpper = false;
        bool hasLower = false;
        bool hasDigit = false;
        bool hasSpecial = false;

        for (size_t i = 0; i < newPassword.length(); i++) {
            unsigned char ch = static_cast<unsigned char>(newPassword[i]);
            if (isupper(ch)) {
                hasUpper = true;
            } else if (islower(ch)) {
                hasLower = true;
            } else if (isdigit(ch)) {
                hasDigit = true;
            } else if (!isalnum(ch)) {
                hasSpecial = true;
            }
        }

        if (!hasUpper) {
            throw invalid_argument("Password must contain at least one uppercase letter.");
        }
        if (!hasLower) {
            throw invalid_argument("Password must contain at least one lowercase letter.");
        }
        if (!hasDigit) {
            throw invalid_argument("Password must contain at least one digit.");
        }
        if (!hasSpecial) {
            throw invalid_argument("Password must contain at least one special character.");
        }

        this->password = newPassword;
    }
};

int main() {
    UserAccount account("mahmud_dev");
    string candidates[3] = {"Abc1!", "Password123", "Pass@123"};

    cout << " Password Validation Test " << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Attempt " << (i + 1) << " (" << candidates[i] << ") -> ";
        try {
            account.setPassword(candidates[i]);
            cout << "Accepted. Stored password: " << account.getPassword() << endl;
        } catch (const exception& ex) {
            cout << "Rejected: " << ex.what() << endl;
        }
    }

    return 0;
}
