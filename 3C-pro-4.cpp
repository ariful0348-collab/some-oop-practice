#include <bits/stdc++.h>
using namespace std;
template <typename T>
class Result {
private:
    T value;

public:
    Result(T initialValue = T()) {
        value = initialValue;
    }

    void setValue(const T& newValue) {
        value = newValue;
    }

    T getValue() {
        return value;
    }
};

int main() {
    Result<int> scoreResult(85);
    Result<double> gpaResult(3.75);
    Result<string> gradeResult("Pending");

    cout << "Initial Score : " << scoreResult.getValue() << endl;
    scoreResult.setValue(92);
    cout << "Updated Score : " << scoreResult.getValue() << endl << endl;

    cout << "Initial GPA   : " << gpaResult.getValue() << endl;
    gpaResult.setValue(3.92);
    cout << "Updated GPA   : " << gpaResult.getValue() << endl << endl;

    cout << "Initial Grade : " << gradeResult.getValue() << endl;
    gradeResult.setValue("A+ (Distinction)");
    cout << "Updated Grade : " << gradeResult.getValue() << endl;

    return 0;
}
