#include <iostream>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setPersonInfo(string name, int age) {
        this->name = name;
        this->age = age;
    }

    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }
};

class Employee : public Person {
private:
    int employeeId;
    double salary;

public:
    void setEmployeeInfo(int employeeId, double salary) {
        this->employeeId = employeeId;
        this->salary = salary;
    }

    int getEmployeeId() {
        return employeeId;
    }

    double getSalary() {
        return salary;
    }

    void displayEmployeeInfo() {
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
        cout << "Employee ID: " << getEmployeeId() << endl;
        cout << "Salary: " << getSalary() << endl;
    }
};

int main() {
    Employee e1;

    e1.setPersonInfo("Mahim", 22);
    e1.setEmployeeInfo(101, 35000);

    e1.displayEmployeeInfo();

    return 0;
}