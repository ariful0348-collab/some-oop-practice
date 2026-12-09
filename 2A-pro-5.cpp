#include<bits/stdc++.h>
using namespace std;
class DepartmentRegistration {
protected:
    string departmentName;
public:
    DepartmentRegistration() {
        departmentName = "General Department";
    }

    void setDepartmentName( string departmentName) {
        this->departmentName = departmentName;
    }

    string getDepartmentName() {
        return departmentName;
    }

    virtual void processDepartmentRules( string studentName, string courseCode){
        cout << "[" << departmentName << "] Standard registration rule applied for "
             << studentName << " in course " << courseCode << "." << endl;
    }
};

class CSERegistration : public DepartmentRegistration {
public:
    void processDepartmentRules( string studentName,string courseCode) override {
        cout << "[CSE Department] Verified lab seat and prerequisite check for "
             << studentName << " in " << courseCode << "." << endl;
    }
};

class BBADepartmentRegistration : public DepartmentRegistration {
public:
    void processDepartmentRules( string studentName, string courseCode) override {
        cout << "[BBA Department] Verified credit limit and advisor approval for "
             << studentName << " in " << courseCode << "." << endl;
    }
};
class RegistrationProcessor {
public:
    
    void registerStudent(int studentId,  string courseCode) const {
        cout << " Student ID " << studentId
             << " registered for course " << courseCode << "." << endl;
    }
    void registerStudent(string studentName, string courseCode, int credits) {
        cout << "[Early Binding - By Name & Credits] " << studentName
             << " registered for " << courseCode << " (" << credits << " credits)." << endl;
    }

    void registerStudent( string studentName, string course1, string course2)  {
        cout << "[Early Binding - Dual Course] " << studentName
             << " registered for " << course1 << " and " << course2 << "." << endl;
    }
};

int main() {
    RegistrationProcessor processor;

    cout << "=== Compile-Time Polymorphism (Early Binding) ===" << endl;
    processor.registerStudent(221045, "CSE301");
    processor.registerStudent("Nadia Rahman", "CSE305", 3);
    processor.registerStudent("Tariq Mahmud", "MAT201", "PHY102");

    cout << endl;


    DepartmentRegistration* deptPtr;
    CSERegistration* cseReg = new CSERegistration();
    cseReg->setDepartmentName("CSE");

    BBADepartmentRegistration* bbaReg = new BBADepartmentRegistration();
    bbaReg->setDepartmentName("BBA");

    cout << "=== Run-Time Polymorphism (Late Binding) ===" << endl;
    deptPtr = cseReg;
    deptPtr->processDepartmentRules("Nadia Rahman", "CSE305");

    deptPtr = bbaReg;
    deptPtr->processDepartmentRules("Farhan Kabir", "FIN302");

    delete cseReg;
    delete bbaReg;

    return 0;
}
