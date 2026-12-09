#include <iostream>
using namespace std;

class Number {
private:
    int value;
public:
    Number() {
        value = 0;
    }
    Number(int value) {
        this->value = value;
    }
    int getValue() {
        return value;
    }
    friend Number operator+(Number num, int rhs);
    friend Number operator-(int lhs, Number num);
};
Number operator+(Number num, int rhs) {
    return Number(num.value + rhs);
}
Number operator-(int lhs, Number num) {
    return Number(lhs - num.value);
}
int main() {
    Number obj2(45);
    Number obj1;
    cout << "Initial obj2 value : " << obj2.getValue() << endl;
    cout << endl;
    obj1 = obj2 + 100;
    cout << "After (obj1 = obj2 + 100) : " << obj1.getValue() << endl;
    obj1 = 200 - obj2;
    cout << "After (obj1 = 200 - obj2) : " << obj1.getValue() << endl;

    return 0;
}
