#include <iostream>
#include <string>
using namespace std;

class Device {
protected:
    string deviceCode;

public:
    Device(string code = "") : deviceCode(code) {}

    virtual void showDetails() const {
        cout << "Device Code: " << deviceCode << endl;
    }

    virtual ~Device() = default;
};

class SecurityDevice : virtual public Device {
public:
    SecurityDevice(string c) : Device(c) {}
};

class EnvironmentalDevice : virtual public Device {
public:
    EnvironmentalDevice(string c) : Device(c) {}
};

class SmartHomeController : public SecurityDevice,
                            public EnvironmentalDevice {
public:
    SmartHomeController(string c)
        : Device(c), SecurityDevice(c),
          EnvironmentalDevice(c) {}

    void showDetails() const override {
        cout << "Smart Home Controller" << endl;
        cout << "Device Code: " << deviceCode << endl;
        cout << "Functions: Security Monitoring and Environmental Control" << endl;
    }
};

int main() {
    SmartHomeController controller("SH-204");

    Device* ptr = &controller;
    ptr->showDetails();

    return 0;
}