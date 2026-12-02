#include <iostream>
using namespace std;

class Employee {
public:
    virtual void displayResponsibilities() {
        cout << "General employee responsibilities." << endl;
    }

    virtual ~Employee() {}
};

class Teacher : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Teacher: Teaching students and preparing lessons." << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Administrative Officer: Managing university administration." << endl;
    }
};

int main() {
    Employee* ptr;

    Teacher t;
    AdministrativeOfficer a;

    ptr = &t;
    ptr->displayResponsibilities();

    ptr = &a;
    ptr->displayResponsibilities();

    return 0;
}