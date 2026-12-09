#include <bits/stdc++.h>
using namespace std;
class ExamResult {
private:
    double marks;
public:
    ExamResult() {
        marks = 0.0;
    }

    double getMarks() {
        return marks;
    }

    void setMarks(double score) {
        if (score < 0.0 || score > 100.0) {
            throw invalid_argument("Marks must be between 0 and 100.");
        }
        marks = score;
    }
};

int main() {
    ExamResult result;
    double testScores[3] = {87.5, -5.0, 105.0};

    for (int i = 0; i < 3; i++) {
        cout << "Input Mark: " << testScores[i] << " -> ";
        try {
            result.setMarks(testScores[i]);
            cout << "Saved Marks: " << result.getMarks() << endl;
        } catch (invalid_argument& ex) {
            cout << "Error: " << ex.what() << endl;
        }
    }
    return 0;
}
