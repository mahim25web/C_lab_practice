#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Result {
private:
    T value;

public:
    Result(T v) {
        value = v;
    }

    void setValue(T v) {
        value = v;
    }

    T getValue() const {
        return value;
    }
};

int main() {
    Result<int> r1(85);
    Result<double> r2(3.75);
    Result<string> r3("A+");

    r1.setValue(92);
    r2.setValue(3.90);
    r3.setValue("A");

    cout << "Integer Result: " << r1.getValue() << endl;
    cout << "Double Result: " << r2.getValue() << endl;
    cout << "String Result: " << r3.getValue() << endl;

    return 0;
}