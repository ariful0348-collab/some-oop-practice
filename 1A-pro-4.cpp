#include <bits/stdc++.h>
using namespace std;
class Smartphone {
public:
    virtual void takeSelfie()  = 0;
    virtual void makeCall() = 0;
};
class Android : public Smartphone {
public:
    void takeSelfie() {
        cout << "Android take a selfie." << endl;
    }
    void makeCall() {
       cout << "Android make a call "  << endl;
    }
};
class IPhone : public Smartphone {
public:
    void takeSelfie() {
        cout << "iPhone take a selfie." << endl;
    }
    void makeCall(){
        cout << "iPhone make a Call " << endl;
    }
};
int main() {
    Smartphone* androidPhone = new Android();
    Smartphone* iphone = new IPhone();
    androidPhone->takeSelfie();
    androidPhone->makeCall();
    iphone->takeSelfie();
    iphone->makeCall();
    delete androidPhone;
    delete iphone;
    return 0;
}
