#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) {
        value = v;
    }

    friend Number operator+(Number obj, int n);
    friend Number operator-(int n, Number obj);

    void display() {
        cout << "Result: " << value << endl;
    }
};

Number operator+(Number obj, int n) {
    return Number(obj.value + n);
}

Number operator-(int n, Number obj) {
    return Number(n - obj.value);
}

int main() {
    Number obj1(0);
    Number obj2(50);

    // Operation 1
    obj1 = obj2 + 100;

    cout << "First Operation: ";
    obj1.display();

    // Operation 2
    obj1 = 200 - obj2;

    cout << "Second Operation: ";
    obj1.display();

    return 0;
}