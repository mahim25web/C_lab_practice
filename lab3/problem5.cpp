#include <iostream>
#include <string>
#include <cctype>
#include <stdexcept>
using namespace std;

class UserAccount {
    string password;

public:
    void setPassword(const string& p) {
        bool upper = false;
        bool lower = false;
        bool digit = false;
        bool special = false;

        if (p.length() < 6) {
            throw invalid_argument("Password must contain at least 6 characters.");
        }

        for (unsigned char ch : p) {
            if (isupper(ch))
                upper = true;
            else if (islower(ch))
                lower = true;
            else if (isdigit(ch))
                digit = true;
            else
                special = true;
        }

        if (!upper || !lower || !digit || !special) {
            throw invalid_argument("Password must contain uppercase, lowercase, digit and special character.");
        }

        password = p;
        cout << "Password set successfully." << endl;
    }
};

int main() {
    UserAccount user;
    string p;

    cout << "Enter Password: ";
    cin >> p;

    try {
        user.setPassword(p);
    }
    catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}