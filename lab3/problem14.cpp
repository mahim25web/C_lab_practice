#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int i, string n) {
        id = i;
        name = n;
    }

    virtual void displayRole() const {
        cout << name << " is a person." << endl;
    }

    virtual ~Person() = default;
};

class AcademicStaff : virtual public Person {
public:
    AcademicStaff(int i, string n) : Person(i, n) {}
};

class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff(int i, string n) : Person(i, n) {}
};

class DepartmentHead : public AcademicStaff,
                       public AdministrativeStaff {
public:
    DepartmentHead(int i, string n)
        : Person(i, n),
          AcademicStaff(i, n),
          AdministrativeStaff(i, n) {}

    void displayRole() const override {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Department Head" << endl;
        cout << "Responsible for academic and administrative duties." << endl;
    }
};

template <typename T>
void displayValue(T value) {
    cout << "Value: " << value << endl;
}

int main() {
    DepartmentHead head(501, "Professor Karim");

    Person* ptr = &head;
    ptr->displayRole();

    cout << "\nFunction Template Demonstration:" << endl;

    displayValue(100);
    displayValue(3.1416);
    displayValue(string("C++ Templates"));

    return 0;
}