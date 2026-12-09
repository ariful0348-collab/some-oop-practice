#include <bits/stdc++.h>
using namespace std;
class Temperature {
private:
    double value;

public:
    Temperature(double value ) {
        this->value = value;
    }

    void setValue(double value) {
        this->value = value;
    }

    double getValue(){
        return value;
    }

    Temperature operator-() const {
        return Temperature(-this->value);
    }
};

int main() {
    Temperature currentTemp(-12.5);
    Temperature reversedTemp = -currentTemp;
    cout << "=== Weather Temperature Reading ===" << endl;
    cout << "Original Temperature : " << currentTemp.getValue() << " C" << endl;
    cout << "Reversed Temperature : " << reversedTemp.getValue() << " C" << endl;

    return 0;
}
