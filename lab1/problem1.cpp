#include <iostream>
using namespace std;

class Student {
private:
    int studentId;
    string studentName;
    double cgpa;

public:
    void setStudentInfo(int studentId, string studentName, double cgpa) {
        this->studentId = studentId;
        this->studentName = studentName;
        this->cgpa = cgpa;
    }

    int getStudentId() {
        return studentId;
    }

    string getStudentName() {
        return studentName;
    }

    double getCGPA() {
        return cgpa;
    }
};

int main() {
    Student s1;

    s1.setStudentInfo(101, "Mahim", 3.64);

    cout << "Student ID: " << s1.getStudentId() << endl;
    cout << "Student Name: " << s1.getStudentName() << endl;
    cout << "CGPA: " << s1.getCGPA() << endl;

    return 0;
}