#include <bits/stdc++.h>
using namespace std;
class Payment {
protected:
    double amount;
public:
    Payment() {
        amount = 0;
    }
    void setAmount(double amount) {
        this->amount = amount;
    }
    double getAmount() {
        return amount;
    }
    virtual void processPayment() = 0;
};
class CreditCardPayment : public Payment {
private:
    string cardHolderName;
    string cardNumber;
public:
    void setCardHolderName(string cardHolderName) {
        this->cardHolderName = cardHolderName;
    }
    void setCardNumber(string cardNumber) {
        this->cardNumber = cardNumber;
    }
    string getCardHolderName() {
        return cardHolderName;
    }
    string getCardNumber() {
        return cardNumber;
    }
    void processPayment() {
        cout << "Card Holder : " << getCardHolderName() << endl;
        cout << "Card Number : " << getCardNumber() << endl;
        cout << "Amount Paid : " << getAmount() << endl;
    } 
};
class MobileBankingPayment : public Payment {
private:
    string providerName;
    string mobileNumber;
public:
    void setProviderName(string providerName) {
        this->providerName = providerName;
    }
    void setMobileNumber(string mobileNumber) {
        this->mobileNumber = mobileNumber;
    }
    string getProviderName() {
        return providerName;
    }
    string getMobileNumber() {
        return mobileNumber;
    }
    void processPayment() {
        cout << "Provider      : " << getProviderName() << endl;
        cout << "Mobile Number : " << getMobileNumber() << endl;
        cout << "Amount Paid   : " << getAmount() << endl;
    }
};
int main() {
    Payment* paymentPtr = nullptr;
    CreditCardPayment* creditCard = new CreditCardPayment();
    creditCard->setCardHolderName("Sadia Islam");
    creditCard->setCardNumber("4532-XXXX-XXXX-8910");
    creditCard->setAmount(5500.00);
    paymentPtr = creditCard;
    paymentPtr->processPayment();
    cout << endl;
    delete paymentPtr;
    MobileBankingPayment* mobileBanking = new MobileBankingPayment();
    mobileBanking->setProviderName("bKash");
    mobileBanking->setMobileNumber("01711-223344");
    mobileBanking->setAmount(2250.50);
    paymentPtr = mobileBanking;
    paymentPtr->processPayment();
    delete paymentPtr;
    return 0;
}
