#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void calculateRent() {
        cout << "Calculating vehicle rent." << endl;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
private:
    double rate;
    int days;

public:
    Car(double r, int d) {
        rate = r;
        days = d;
    }

    void calculateRent() override {
        cout << "Car Rental Cost: "
             << rate * days << " Taka" << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    double rate;
    int days;

public:
    Motorcycle(double r, int d) {
        rate = r;
        days = d;
    }

    void calculateRent() override {
        cout << "Motorcycle Rental Cost: "
             << rate * days << " Taka" << endl;
    }
};

int main() {
    Vehicle* ptr;

    Car c(2000, 3);
    Motorcycle m(800, 3);

    ptr = &c;
    ptr->calculateRent();

    ptr = &m;
    ptr->calculateRent();

    return 0;
}