#include <iostream>
using namespace std;

template <typename T>
void swapValues(T& a, T& b) {
    cout << "Generic Template Selected: ";

    T temp = a;
    a = b;
    b = temp;
}

void swapValues(int& a, int& b) {
    cout << "Integer Overload Selected: ";

    int temp = a;
    a = b;
    b = temp;
}

void swapValues(double& a, double& b) {
    cout << "Double Overload Selected: ";

    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    swapValues(x, y);
    cout << x << " " << y << endl;

    double p = 1.5, q = 2.5;

    swapValues(p, q);
    cout << p << " " << q << endl;

    char a = 'A', b = 'B';

    swapValues(a, b);
    cout << a << " " << b << endl;

    return 0;
}