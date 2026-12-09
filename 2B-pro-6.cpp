#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches = inches % 12;
        }
    }
public:
    Distance(int feet, int inches) {
        this->feet = feet;
        this->inches = inches;
        normalize();
    }
    int getFeet() const {
        return feet;
    }
    int getInches() const {
        return inches;
    }
    friend bool operator<(const Distance& d1, const Distance& d2);
};
bool operator<(const Distance& d1, const Distance& d2) {
    int totalInches1 = d1.feet * 12 + d1.inches;
    int totalInches2 = d2.feet * 12 + d2.inches;
    return totalInches1 < totalInches2;
}
int main() {
    Distance loc1(12, 8);
    Distance loc2(12, 11);

    cout << "Location Distance Comparison " << endl;
    cout << "Location 1 Distance : " << loc1.getFeet() << " ft " << loc1.getInches() << " in" << endl;
    cout << "Location 2 Distance : " << loc2.getFeet() << " ft " << loc2.getInches() << " in" << endl;
    cout << endl;

    if (loc1 < loc2) {
        cout << "Location 1 is shorter than Location 2." << endl;
    } else if (loc2 < loc1) {
        cout << "Location 2 is shorter than Location 1." << endl;
    } else {
        cout << "Both locations have the same distance." << endl;
    }

    return 0;
}
