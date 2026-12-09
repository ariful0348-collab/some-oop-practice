
#include <bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T& first, T& second) {
    T temp = first;
    first = second;
    second = temp;
}

int main() {
    int a = 10, b = 25;
    double x = 3.75, y = 9.20;
    char c1 = 'A', c2 = 'Z';

    cout << " Integer Swap" << endl;
    cout << "Before: a = " << a << ", b = " << b << endl;
    swapValues(a, b);
    cout << "After : a = " << a << ", b = " << b << endl << endl;

    cout << "Double Swap " << endl;
    cout << "Before: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After : x = " << x << ", y = " << y << endl << endl;

    cout << " Char Swap " << endl;
    cout << "Before: c1 = " << c1 << ", c2 = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After : c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}
