#include <iostream>
using namespace std;

class Smartphone {
public:
    virtual void takeSelfie() = 0;
    virtual void makeCall() = 0;

    virtual ~Smartphone() {}
};

class Android : public Smartphone {
public:
    void takeSelfie() override {
        cout << "Android is taking a selfie." << endl;
    }

    void makeCall() override {
        cout << "Android is making a call." << endl;
    }
};

class IPhone : public Smartphone {
public:
    void takeSelfie() override {
        cout << "iPhone is taking a selfie." << endl;
    }

    void makeCall() override {
        cout << "iPhone is making a call." << endl;
    }
};

int main() {
    Smartphone* phone;

    phone = new Android();

    phone->takeSelfie();
    phone->makeCall();

    delete phone;

    phone = new IPhone();

    phone->takeSelfie();
    phone->makeCall();

    delete phone;

    return 0;
}