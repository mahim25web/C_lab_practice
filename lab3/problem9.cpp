#include <iostream>
using namespace std;

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Before: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After: " << x << " " << y << endl;

    double p = 1.5, q = 9.5;

    cout << "\nBefore: " << p << " " << q << endl;
    swapValues(p, q);
    cout << "After: " << p << " " << q << endl;

    char a = 'A', b = 'Z';

    cout << "\nBefore: " << a << " " << b << endl;
    swapValues(a, b);
    cout << "After: " << a << " " << b << endl;

    return 0;
}