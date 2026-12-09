#include <bits/stdc++.h>
using namespace std;

template <typename T, size_t N>
T secondLargest(T (&arr)[N]) {
    if (N < 2) {
        throw runtime_error("Array must have at least two elements.");
    }

    bool hasLargest = false;
    bool hasSecond = false;
    T largest;
    T second;

    for (size_t i = 0; i < N; i++) {
        T current = arr[i];
        if (!hasLargest || current > largest) {
            if (hasLargest) {
                second = largest;
                hasSecond = true;
            }
            largest = current;
            hasLargest = true;
        } else if (current < largest && (!hasSecond || current > second)) {
            second = current;
            hasSecond = true;
        }
    }

    if (!hasSecond) {
        throw runtime_error("No second-largest distinct element exists.");
    }

    return second;
}

int main() {
    int intArr[] = {42, 18, 99, 99, 73, 18};
    double doubleArr[] = {12.5, 45.8, 33.2, 45.8, 9.4};

    try {
        cout << "Second largest int    : " << secondLargest(intArr) << endl;
    } catch (runtime_error& ex) {
        cout << "Int error             : " << ex.what() << endl;
    }

    try {
        cout << "Second largest double : " << secondLargest(doubleArr) << endl;
    } catch (runtime_error& ex) {
        cout << "Double error          : " << ex.what() << endl;
    }

    return 0;
}
