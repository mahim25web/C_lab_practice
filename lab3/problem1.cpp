#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int i = 0, string n = "") : id(i), name(n) {}

    virtual void displayInfo() const {
        cout << "ID: " << id << "\nName: " << name << endl;
    }

    virtual ~Person() = default;
};

class Student : virtual public Person {
public:
    Student(int i, string n) : Person(i, n) {}
};

class Employee : virtual public Person {
public:
    Employee(int i, string n) : Person(i, n) {}
};

class ResearchAssistant : public Student, public Employee {
    string researchArea;

public:
    ResearchAssistant(int i, string n, string area)
        : Person(i, n), Student(i, n),
          Employee(i, n), researchArea(area) {}

    void displayInfo() const override {
        Person::displayInfo();
        cout << "Role: Research Assistant" << endl;
        cout << "Research Area: " << researchArea << endl;
    }
};

int main() {
    ResearchAssistant ra(101, "Amina", "Artificial Intelligence");

    Person* ptr = &ra;
    ptr->displayInfo();

    return 0;
}