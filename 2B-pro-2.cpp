#include <bits/stdc++.h>
using namespace std;
class Student {
private:
    string studentName;
    double cgpa;
public:

    Student(string studentName , double cgpa ) {
        this->studentName = studentName;
        this->cgpa = cgpa;
    }
    string getStudentName() {
        return studentName;
    }
    double getCgpa() {
        return cgpa;
    }

    bool operator>(const Student& other) const {
        return this->cgpa > other.cgpa;
    }
};

int main() {
    Student student1("Nusrat Jahan", 3.85);
    Student student2("Rafiul Islam", 3.92);

    cout << "=== Student CGPA Comparison ===" << endl;
    cout << student1.getStudentName() << " - CGPA: " << student1.getCgpa() << endl;
    cout << student2.getStudentName() << " - CGPA: " << student2.getCgpa() << endl;
    cout << endl;

    if (student1 > student2) {
        cout << "Higher CGPA Holder: " << student1.getStudentName() << endl;
    } else if (student2 > student1) {
        cout << "Higher CGPA Holder: " << student2.getStudentName() << endl;
    } else {
        cout << "Both students have an equal CGPA." << endl;
    }

    return 0;
}
