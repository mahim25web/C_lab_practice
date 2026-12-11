#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            throw invalid_argument("Amount must be greater than zero.");
        }

        if (amount > balance) {
            throw runtime_error("Insufficient balance.");
        }

        balance -= amount;

        cout << "Withdrawal Successful!" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account(5000);
    double amount;

    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try {
        account.withdraw(amount);
    }
    catch (const invalid_argument& e) {
        cout << "Invalid Argument: " << e.what() << endl;
    }
    catch (const runtime_error& e) {
        cout << "Runtime Error: " << e.what() << endl;
    }
    catch (...) {
        cout << "Unknown Error Occurred." << endl;
    }

    return 0;
}