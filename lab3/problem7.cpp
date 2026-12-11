#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
    double marks;

public:
    void setMarks(double m) {
        if (m < 0 || m > 100) {
            throw invalid_argument("Marks must be between 0 and 100.");
        }

        marks = m;
        cout << "Marks Saved: " << marks << endl;
    }
};

int main() {
    ExamResult result;
    double marks;

    cout << "Enter Marks: ";
    cin >> marks;

    try {
        result.setMarks(marks);
    }
    catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}