#include <bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T& first, T& second) {
    cout << "[Generic Template swapValues<T>]" << endl;
    T temp = first;
    first = second;
    second = temp;
}

void swapValues(int& first, int& second) {
    cout << "[Overloaded swapValues(int&, int&)]" << endl;
    int temp = first;
    first = second;
    second = temp;
}

void swapValues(double& first, double& second) {
    cout << "[Overloaded swapValues(double&, double&)]" << endl;
    double temp = first;
    first = second;
    second = temp;
}

int main() {
    int a = 15, b = 40;
    double x = 2.50, y = 8.75;
    char c1 = 'M', c2 = 'R';

    cout << "Before int swap: a = " << a << ", b = " << b << endl;
    swapValues(a, b);
    cout << "After int swap : a = " << a << ", b = " << b << endl << endl;

    cout << "Before double swap: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After double swap : x = " << x << ", y = " << y << endl << endl;

    cout << "Before char swap: c1 = " << c1 << ", c2 = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After char swap : c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}
