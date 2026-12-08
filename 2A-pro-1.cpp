#include<bits/stdc++.h>
using namespace std;
class ResultCalculator {
public:
    int calculateTotal(int mark1, int mark2){
        return mark1 + mark2;
    }
    int calculateTotal(int mark1, int mark2, int mark3) {
        return mark1 + mark2 + mark3;
    }
    double calculateTotal(double mark1, double mark2) {
        return mark1 + mark2;
    }
};

int main() {
    ResultCalculator calc;
    int twoIntTotal = calc.calculateTotal(85, 90);
    int threeIntTotal = calc.calculateTotal(78, 84, 91);
    double twoDoubleTotal = calc.calculateTotal(82.5, 88.75);
    cout << "Total (2 integer subjects) : " << twoIntTotal << endl;
    cout << "Total (3 integer subjects) : " << threeIntTotal << endl;
    cout << "Total (2 double subjects)  : " << twoDoubleTotal << endl;

    return 0;
}
