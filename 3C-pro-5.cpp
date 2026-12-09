#include <iostream>
using namespace std;

template <typename T>
class Counter {
private:
    static int count;

public:
    Counter() {
        ++count;
    }

    static void displayCount() {
        cout << "Object count: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main() {
    cout << "Initial counts:" << endl;
    cout << "Counter<int>    -> ";
    Counter<int>::displayCount();
    cout << "Counter<double> -> ";
    Counter<double>::displayCount();
    cout << endl;

    Counter<int> i1, i2, i3;
    Counter<double> d1, d2;

    cout << "After creating 3 Counter<int> and 2 Counter<double> objects:" << endl;
    cout << "Counter<int>    -> ";
    Counter<int>::displayCount();
    cout << "Counter<double> -> ";
    Counter<double>::displayCount();
    cout << endl;

    {
        Counter<int> i4;
        cout << "Inside inner scope after creating 1 more Counter<int>:" << endl;
        cout << "Counter<int>    -> ";
        Counter<int>::displayCount();
        cout << "Counter<double> -> ";
        Counter<double>::displayCount();
    }

    cout << endl << "After inner scope exits (static counts persist):" << endl;
    cout << "Counter<int>    -> ";
    Counter<int>::displayCount();
    cout << "Counter<double> -> ";
    Counter<double>::displayCount();

    return 0;
}
