#include <iostream>
using namespace std;

class Course {
private:
    int courseId;
    string courseName;

public:
    void setCourseInfo(int courseId, string courseName) {
        this->courseId = courseId;
        this->courseName = courseName;
    }

    int getCourseId() {
        return courseId;
    }

    string getCourseName() {
        return courseName;
    }

    virtual void displayCourseType() = 0;

    virtual ~Course() {}
};

class TheoryCourse : public Course {
public:
    void displayCourseType() override {
        cout << "This is a Theory Course." << endl;
    }
};

class LabCourse : public Course {
public:
    void displayCourseType() override {
        cout << "This is a Lab Course." << endl;
    }
};

int main() {
    Course* course;

    // Theory Course
    course = new TheoryCourse();

    course->setCourseInfo(101, "Data Structures");

    cout << " Theory Course Information " << endl;

    cout << "Course ID: " << course->getCourseId() << endl;
    cout << "Course Name: " << course->getCourseName() << endl;

    course->displayCourseType();

    delete course;

   
    course = new LabCourse();

    course->setCourseInfo(102, "OOP Lab");

    cout << " Lab Course Information " << endl;

    cout << "Course ID: " << course->getCourseId() << endl;
    cout << "Course Name: " << course->getCourseName() << endl;

    course->displayCourseType();

    delete course;

    return 0;
}