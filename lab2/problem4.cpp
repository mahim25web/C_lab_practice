#include <iostream>
using namespace std;

class Registration {
public:
    // Compile-time polymorphism
    void registerCourse(int studentId) {
        cout << "Registration using Student ID: "
             << studentId << endl;
    }

    void registerCourse(string studentName) {
        cout << "Registration using Student Name: "
             << studentName << endl;
    }

    // Run-time polymorphism
    virtual void processRegistration() {
        cout << "General registration process." << endl;
    }

    virtual ~Registration() {}
};

class CSEDepartment : public Registration {
public:
    void processRegistration() override {
        cout << "CSE Department registration completed." << endl;
    }
};

class EEEdepartment : public Registration {
public:
    void processRegistration() override {
        cout << "EEE Department registration completed." << endl;
    }
};

int main() {
    Registration r;

    // Early binding
    r.registerCourse(101);
    r.registerCourse("Mahim");

    // Late binding
    Registration* ptr;

    CSEDepartment cse;
    EEEdepartment eee;

    ptr = &cse;
    ptr->processRegistration();

    ptr = &eee;
    ptr->processRegistration();

    return 0;
}