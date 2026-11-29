#include <iostream>
using namespace std;

class University {
public:
    void universityInfo() {
        cout << "University: BUBT" << endl;
    }
};

class Department : public University {
public:
    void departmentInfo() {
        cout << "Department: CSE" << endl;
    }
};

class Student : public Department {
public:
    int studentId;
    string studentName;

    void studentInfo() {
        cout << "Student ID: " << studentId << endl;
        cout << "Student Name: " << studentName << endl;
    }
};

int main() {
    Student s1;

    s1.studentId = 101;
    s1.studentName = "Mahim";

    s1.universityInfo();
    s1.departmentInfo();
    s1.studentInfo();

    return 0;
}