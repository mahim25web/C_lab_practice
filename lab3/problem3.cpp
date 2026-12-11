#include <iostream>
#include <string>
using namespace std;

class HospitalMember {
protected:
    string name;

public:
    HospitalMember(string n = "") : name(n) {}

    virtual void displayRole() const {
        cout << name << " is a hospital member." << endl;
    }

    virtual ~HospitalMember() = default;
};

class Doctor : virtual public HospitalMember {
public:
    Doctor(string n) : HospitalMember(n) {}
};

class AdministrativeOfficer : virtual public HospitalMember {
public:
    AdministrativeOfficer(string n) : HospitalMember(n) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    MedicalDirector(string n)
        : HospitalMember(n), Doctor(n),
          AdministrativeOfficer(n) {}

    void displayRole() const override {
        cout << name << " is the Medical Director." << endl;
        cout << "Responsible for medical and administrative duties." << endl;
    }
};

int main() {
    MedicalDirector director("Dr. Rahman");

    HospitalMember* ptr = &director;
    ptr->displayRole();

    return 0;
}