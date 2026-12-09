#include <bits/stdc++.h>
using namespace std;

class HospitalMember {
protected:
    int memberId;
    string fullName;

public:
    HospitalMember(int id, string name ) {
        memberId = id;
        fullName = name;
    }

    virtual void displayRole() {
        cout << "Hospital Member -> ID: " << memberId << ", Name: " << fullName << endl;
    }
};

class Doctor : virtual public HospitalMember {
protected:
    string specialization;

public:
    Doctor(int id , string name, string spec)
        : HospitalMember(id, name) {
        specialization = spec;
    }
};

class AdministrativeOfficer : virtual public HospitalMember {
protected:
    string division;

public:
    AdministrativeOfficer(int id, string name , string div )
        : HospitalMember(id, name) {
        division = div;
    }
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
private:
    string wingName;

public:
    MedicalDirector(int id , string name , string spec,
                    string div, string wing )
        : HospitalMember(id, name), Doctor(id, name, spec), AdministrativeOfficer(id, name, div) {
        wingName = wing;
    }

    void displayRole() override {
        cout << "=== Medical Director Role ===" << endl;
        cout << "Member ID      : " << memberId << endl;
        cout << "Full Name      : " << fullName << endl;
        cout << "Specialization : " << specialization << endl;
        cout << "Division       : " << division << endl;
        cout << "Wing           : " << wingName << endl;
    }
};

int main() {
    MedicalDirector* director = new MedicalDirector(
        104,
        "Dr. Farhana Rahman",
        "Cardiology",
        "Clinical Governance",
        "North Wing"
    );

    HospitalMember* memberPtr = director;
    memberPtr->displayRole();

    delete director;
    return 0;
}
