
#include <bits/stdc++.h>
using namespace std;
class Complex {
private:
    double real;
    double imaginary;
public:
    Complex(double real, double imaginary ) {
        this->real = real;
        this->imaginary = imaginary;
    }
    double getReal() {
        return real;
    }
    double getImaginary() {
        return imaginary;
    }
    Complex operator+(const Complex& other) const {
        return Complex(this->real + other.real, this->imaginary + other.imaginary);
    }
    bool operator==(const Complex& other) const {
        return (this->real == other.real) && (this->imaginary == other.imaginary);
    }
    void display(){
        cout << real;
        if (imaginary >= 0) {
            cout << " + " << imaginary << "i";
        } else {
            cout << " - " << -imaginary << "i";
        }
    }
};

int main() {
    Complex c1(3.5, 2.0);
    Complex c2(1.5, -4.5);
    Complex sum = c1 + c2;
    cout << "=== Complex Number Operations ===" << endl;
    cout << "First Complex Number  : ";
    c1.display();
    cout << endl;
    cout << "Second Complex Number : ";
    c2.display();
    cout << endl;
    cout << "Sum (c1 + c2)         : ";
    sum.display();
    cout << endl;
    cout << "Are c1 and c2 equal?  : ";
    if (c1 == c2) {
        cout << "Yes, they are equal." << endl;
    } else {
        cout << "No, they are not equal." << endl;
    }
    return 0;
}
