#include <iostream>
using namespace std;

class Product {
private:
    string productName;
    double price;

public:
    Product(string name, double p) {
        productName = name;
        price = p;
    }

    double operator-(Product obj) {
        return price - obj.price;
    }
};

int main() {
    Product p1("Laptop", 50000);
    Product p2("Mobile", 30000);

    double difference = p1 - p2;

    cout << "Price Difference: " << difference << endl;

    return 0;
}