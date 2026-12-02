#include <iostream>
using namespace std;

class BookCollection {
private:
    int books[10];

public:
    BookCollection() {
        for (int i = 0; i < 10; i++) {
            books[i] = 0;
        }
    }

    int& operator[](int index) {
        if (index >= 0 && index < 10) {
            return books[index];
        }

        cout << "Invalid index!" << endl;
        static int dummy = -1;
        return dummy;
    }
};

int main() {
    BookCollection b;

    b[0] = 101;
    b[1] = 102;
    b[2] = 103;
    b[3] = 104;

    cout << "Book ID at index 0: " << b[0] << endl;
    cout << "Book ID at index 1: " << b[1] << endl;
    cout << "Book ID at index 2: " << b[2] << endl;
    cout << "Book ID at index 3: " << b[3] << endl;

    return 0;
}