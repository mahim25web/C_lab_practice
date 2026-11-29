#include <iostream>
using namespace std;

class Vehicle {
public:
    void displayVehicleInfo() {
        cout << "This is a vehicle." << endl;
    }
};

class Car : public Vehicle {
public:
    string brand;
    int doors;

    void carInfo() {
        cout << "Car Brand: " << brand << endl;
        cout << "Number of Doors: " << doors << endl;
    }
};

class Bus : public Vehicle {
public:
    int routeNumber;
    int passengerCapacity;

    void busInfo() {
        cout << "Route Number: " << routeNumber << endl;
        cout << "Passenger Capacity: " << passengerCapacity << endl;
    }
};

int main() {
    Car c1;
    Bus b1;

    c1.brand = "Toyota";
    c1.doors = 4;

    b1.routeNumber = 10;
    b1.passengerCapacity = 50;

    cout << "--- Car Information ---" << endl;
    c1.displayVehicleInfo();
    c1.carInfo();

    cout << "\n--- Bus Information ---" << endl;
    b1.displayVehicleInfo();
    b1.busInfo();

    return 0;
}