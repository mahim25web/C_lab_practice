#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    int id;
    string name;

public:
    UniversityMember(int i, string n) : id(i), name(n) {
        cout << "UniversityMember Constructor" << endl;
    }

    virtual void displayDetails() const {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }

    virtual ~UniversityMember() = default;
};

class ResearchStudent : virtual public UniversityMember {
public:
    ResearchStudent(int i, string n) : UniversityMember(i, n) {
        cout << "ResearchStudent Constructor" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
public:
    FacultySupervisor(int i, string n) : UniversityMember(i, n) {
        cout << "FacultySupervisor Constructor" << endl;
    }
};

class ProjectCoordinator : public ResearchStudent,
                           public FacultySupervisor {
public:
    ProjectCoordinator(int i, string n)
        : UniversityMember(i, n),
          ResearchStudent(i, n),
          FacultySupervisor(i, n) {
        cout << "ProjectCoordinator Constructor" << endl;
    }

    void displayDetails() const override {
        cout << "Project Coordinator" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
    ProjectCoordinator pc(202, "Nadia");

    UniversityMember* ptr = &pc;
    ptr->displayDetails();

    return 0;
}