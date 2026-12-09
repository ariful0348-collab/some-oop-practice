#include <bits/stdc++.h>
using namespace std;

template <typename T>
void displayValue(const string& label, const T& value) {
    cout << label << ": " << value << endl;
}

class Person {
protected:
    int id;
    string name;

public:
    Person(int id, const string& name) {
        this->id = id;
        this->name = name;
    }

    virtual ~Person() = default;

    virtual void displayRole() {
        displayValue("Person ID", id);
        displayValue("Name", name);
    }
};

class AcademicStaff : virtual public Person {
protected:
    string researchArea;

public:
    AcademicStaff(int id, const string& name, const string& researchArea)
        : Person(id, name) {
        this->researchArea = researchArea;
    }

    void displayRole() override {
        displayValue("Academic Staff ID", id);
        displayValue("Name", name);
        displayValue("Research Area", researchArea);
    }
};

class AdministrativeStaff : virtual public Person {
protected:
    string officeUnit;

public:
    AdministrativeStaff(int id, const string& name, const string& officeUnit)
        : Person(id, name) {
        this->officeUnit = officeUnit;
    }

    void displayRole() override {
        displayValue("Administrative Staff ID", id);
        displayValue("Name", name);
        displayValue("Office Unit", officeUnit);
    }
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
private:
    string departmentName;
    int budgetAllocation;

public:
    DepartmentHead(int id, const string& name, const string& researchArea,
                   const string& officeUnit, const string& departmentName,
                   int budgetAllocation)
        : Person(id, name),
          AcademicStaff(id, name, researchArea),
          AdministrativeStaff(id, name, officeUnit) {
        this->departmentName = departmentName;
        this->budgetAllocation = budgetAllocation;
    }

    void displayRole() override {
        cout << "=== Department Head Role ===" << endl;
        displayValue("Member ID", id);
        displayValue("Name", name);
        displayValue("Research Area", researchArea);
        displayValue("Office Unit", officeUnit);
        displayValue("Department", departmentName);
        displayValue("Annual Budget ($)", budgetAllocation);
    }
};

int main() {
    DepartmentHead* head = new DepartmentHead(
        309,
        "Dr. Nadia Chowdhury",
        "Machine Learning Systems",
        "Faculty & Operations Office",
        "Computer Science",
        250000
    );

    Person* personPtr = head;
    personPtr->displayRole();

    delete head;

    return 0;
}
