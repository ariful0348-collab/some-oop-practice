#include <bits/stdc++.h>
using namespace std;
class Shape {
protected:
    double dimension;
public:
    void setDimension(double dimension) {
        this->dimension = dimension;
    }
    double getDimension(){
        return dimension;
    }
    virtual double calculateArea() = 0;
};
class Square : public Shape {
public:
    double calculateArea() {
        return dimension * dimension;
    }
};
class Circle : public Shape {
public:
    static constexpr double PI = 3.1416;

    double calculateArea(){
        return PI * dimension * dimension;
    }
};

int main() {
    Square sq;
    Circle cr;

    double side;
    double radius;

    cout << "Enter side length of the square: ";
    cin >> side;
    sq.setDimension(side);

    cout << "Enter radius of the circle: ";
    cin >> radius;
    cr.setDimension(radius);
    cout << "Square Area : " << sq.calculateArea() << endl;
    cout << "Circle Area : " << cr.calculateArea() << endl;

    return 0;
}
