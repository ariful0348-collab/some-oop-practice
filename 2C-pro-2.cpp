#include <bits/stdc++.h>
using namespace std;
class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double real , double imaginary ) {
        this->real = real;
        this->imaginary = imaginary;
    }
    double getReal(){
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
    void display() {
        cout << real;
        if (imaginary >= 0) {
            cout << " + " << imaginary << "i";
        } else {
            cout << " - " << -imaginary << "i";
        }
    }
};

int main() {
    Complex c1(4.2, 3.5);
    Complex c2(1.8, -2.5);

    Complex sum = c1 + c2;
    cout << " Complex Number Calculation" << endl;
    cout << "First Complex Number  : ";
    c1.display();
    cout << endl;
    cout << "Second Complex Number : ";
    c2.display();
    cout << endl;
    cout << "Sum (c1 + c2)         : ";
    sum.display();
    cout << endl;
    cout << "Equality Check (c1 == c2) : ";
    if (c1 == c2) {
        cout << "True (Both complex numbers are equal)" << endl;
    } else {
        cout << "False (The complex numbers are not equal)" << endl;
    }

    return 0;
}
