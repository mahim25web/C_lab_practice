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
        if (real == obj.real && imaginary == obj.imaginary) {
            return true;
        }
        else {
            return false;
        }
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(4, 5);
    Complex c2(3, 2);

    Complex result = c1 + c2;

    cout << "Addition: ";
    result.display();

    if (c1 == c2) {
        cout << "Complex numbers are equal." << endl;
    }
    else {
        cout << "Complex numbers are not equal." << endl;
    }

    return 0;
}