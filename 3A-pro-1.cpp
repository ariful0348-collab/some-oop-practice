#include <bits/stdc++.h>
using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int id,  string name ) {
        this->id = id;
        this->name = name;
    }



    virtual void displayInfo(){
        cout << "Person -> ID: " << id << ", Name: " << name << endl;
    }
};

class Student : virtual public Person {
protected:
    string major;

public:
    Student(int id,  string name, string major)
        : Person(id, name) {
        this->major = major;
    }

    void displayInfo() override {
        cout << "Student -> ID: " << id << ", Name: " << name << ", Major: " << major << endl;
    }
};

class Employee : virtual public Person {
protected:
    string department;

public:
    Employee(int id, string name ,  string department )
        : Person(id, name) {
        this->department = department;
    }

    void displayInfo()  override {
        cout << "Employee -> ID: " << id << ", Name: " << name << ", Department: " << department << endl;
    }
};

class ResearchAssistant : public Student, public Employee {
private:
    string labName;

public:
    ResearchAssistant(int id,string name , string major,
    string department  , string labName )
        : Person(id, name), Student(id, name, major), Employee(id, name, department) {
        this->labName = labName;
    }

    void displayInfo()  override {
        cout << "Research Assistant Profile " << endl;
        cout << "ID         : " << id << endl;
        cout << "Name       : " << name << endl;
        cout << "Major      : " << major << endl;
        cout << "Department : " << department << endl;
        cout << "Lab        : " << labName << endl;
    }
};

int main() {
    ResearchAssistant* raObj = new ResearchAssistant(
        501,
        "Tanvir Ahmed",
        "Computer Science",
        "Office of Research",
        "Autonomous Systems Lab"
    );

    Person* personPtr = raObj;
    personPtr->displayInfo();

    delete raObj;

    return 0;
}
