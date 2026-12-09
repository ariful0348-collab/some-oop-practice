
#include <bits/stdc++.h>
using namespace std;
class UniversityMember {
protected:
    int memberId;
    string fullName;

public:
    UniversityMember(int id, string name) {
        memberId = id;
        fullName = name;
        cout << "[Constructor] UniversityMember initialized for " << fullName << endl;
    }
    virtual void displayDetails() {
        cout << "University Member ID: " << memberId << ", Name: " << fullName << endl;
    }
};

class ResearchStudent : virtual public UniversityMember {
protected:
    string thesisTopic;

public:
    ResearchStudent(int id , string name , string topic)
        : UniversityMember(id, name) {
        thesisTopic = topic;
        cout << "[Constructor] ResearchStudent initialized" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
protected:
    string department;

public:
    FacultySupervisor(int id, string name, string dept)
        : UniversityMember(id, name) {
        department = dept;
        cout << "[Constructor] FacultySupervisor initialized" << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
private:
    string projectTitle;

public:
    ProjectCoordinator(int id, string name, string topic,  string dept, string title)
        : UniversityMember(id, name),
          ResearchStudent(id, name, topic),
          FacultySupervisor(id, name, dept) {
        projectTitle = title;
        cout << "[Constructor] ProjectCoordinator initialized" << endl;
    }

    void displayDetails() override {
        cout << "=== Project Coordinator Details ===" << endl;
        cout << "Member ID     : " << memberId << endl;
        cout << "Full Name     : " << fullName << endl;
        cout << "Thesis Topic  : " << thesisTopic << endl;
        cout << "Department    : " << department << endl;
        cout << "Project Title : " << projectTitle << endl;
    }
};

int main() {
    cout << "=== Constructor Execution Order ===" << endl;
    ProjectCoordinator* coordinator = new ProjectCoordinator(
        702,
        "Dr. Rafiqul Islam",
        "Distributed Edge Computing",
        "Computer Science & Engineering",
        "Smart Grid Analytics Platform"
    );

    cout << endl;
    cout << " Dynamic Binding via Base Pointer " << endl;
    UniversityMember* memberPtr = coordinator;
    memberPtr->displayDetails();

    delete coordinator;

    return 0;
}
