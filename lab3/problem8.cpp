#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Inventory {
    string productName;
    int quantity;

public:
    Inventory(string name, int q) {
        productName = name;
        quantity = q;
    }

    void purchase(int requested) {
        if (requested <= 0) {
            throw invalid_argument("Quantity must be positive.");
        }

        if (requested > quantity) {
            throw runtime_error("Insufficient stock.");
        }

        quantity -= requested;

        cout << "Purchase Successful!" << endl;
        cout << "Product: " << productName << endl;
        cout << "Remaining Stock: " << quantity << endl;
    }
};

int main() {
    Inventory item("Keyboard", 20);
    int q;

    cout << "Enter Purchase Quantity: ";
    cin >> q;

    try {
        item.purchase(q);
    }
    catch (const invalid_argument& e) {
        cout << "Invalid Quantity: " << e.what() << endl;
    }
    catch (const runtime_error& e) {
        cout << "Purchase Failed: " << e.what() << endl;
    }

    return 0;
}