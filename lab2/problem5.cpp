#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    BankAccount operator+(BankAccount obj) {
        return BankAccount(balance + obj.balance);
    }

    void display() {
        cout << "Total Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account1(5000);
    BankAccount account2(7000);

    BankAccount account3 = account1 + account2;

    account3.display();

    return 0;
}