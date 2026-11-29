#include <iostream>
using namespace std;

class Payment {
public:
    virtual void processPayment() = 0;

    virtual ~Payment() {}
};

class CreditCardPayment : public Payment {
public:
    void processPayment() override {
        cout << "Payment processed using Credit Card." << endl;
    }
};

class MobileBankingPayment : public Payment {
public:
    void processPayment() override {
        cout << "Payment processed using Mobile Banking." << endl;
    }
};

int main() {
    Payment* payment;

    payment = new CreditCardPayment();

    payment->processPayment();

    delete payment;

    payment = new MobileBankingPayment();

    payment->processPayment();

    delete payment;

    return 0;
}