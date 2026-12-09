#include<bits/stdc++.h>
using namespace std;
class Employee {
protected:
    string name;
    int employeeId;
public:
    Employee() {
        name = "";
        employeeId = 0;
    }
    void setDetails( string name, int employeeId) {
        this->name = name;
        this->employeeId = employeeId;
    }
    string getName(){
        return name;
    }
    int getEmployeeId() {
        return employeeId;
    }
    virtual void displayResponsibilities(){
        cout << "General university employee duties." << endl;
    }
};
class Teacher : public Employee {
private:
    string subject;
public:
    Teacher() {
        subject = "";
    }
    void setSubject(string subject) {
        this->subject = subject;
    }
    string getSubject(){
        return subject;
    }

    void displayResponsibilities() override {
        cout << "=== Teacher Responsibilities ===" << endl;
        cout << "Name        : " << getName() << endl;
        cout << "Employee ID : " << getEmployeeId() << endl;
        cout << "Subject     : " << getSubject() << endl;
        cout << "Role        : Deliver lectures, conduct labs, grade exams, and advise students." << endl;
    }
};

class AdministrativeOfficer : public Employee {
private:
    string department;

public:
    AdministrativeOfficer() {
        department = "";
    }
    void setDepartment( string department) {
        this->department = department;
    }
    string getDepartment() {
        return department;
    }
    void displayResponsibilities()override {
        cout << "=== Administrative Officer Responsibilities ===" << endl;
        cout << "Name        : " << getName() << endl;
        cout << "Employee ID : " << getEmployeeId() << endl;
        cout << "Department  : " << getDepartment() << endl;
        cout << "Role        : Manage records, admissions, budgeting, and campus operations." << endl;
    }
};

int main() {
    Employee* empPtr;
    Teacher* teacher1 = new Teacher();
    teacher1->setDetails("Dr. Mahmudul Hasan", 1042);
    teacher1->setSubject("Data Structures and Algorithms");

    AdministrativeOfficer* officer1 = new AdministrativeOfficer();
    officer1->setDetails("Sabrina Chowdhury", 2089);
    officer1->setDepartment("Academic Registrar Office");

    empPtr = teacher1;
    empPtr->displayResponsibilities();

    cout << endl;
    empPtr = officer1;
    empPtr->displayResponsibilities();

    delete teacher1;
    delete officer1;
    return 0;
}
