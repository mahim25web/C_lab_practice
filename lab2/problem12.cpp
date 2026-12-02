#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imaginary;

public:
    Complex(int r, int i) {
        real = r;
        imaginary = i;
    }

    Complex operator+(Complex obj) {
        return Complex(real + obj.real,
                       imaginary + obj.imaginary);
    }

    bool operator==(Complex obj) {
        return (real == obj.real &&
                imaginary == obj.imaginary);
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(5, 3);
    Complex c2(2, 4);

    Complex c3 = c1 + c2;

    cout << "Addition Result: ";
    c3.display();

    if (c1 == c2) {
        cout << "Both complex numbers are equal." << endl;
    }
    else {
        cout << "Complex numbers are not equal." << endl;
    }

    return 0;
}