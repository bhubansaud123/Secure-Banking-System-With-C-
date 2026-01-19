
#include <iostream>
#include <stdexcept>
using namespace std;

class Account {
    double balance;

public:
    Account(double b) : balance(b) {}

    void withdraw(double amount) {
        if (amount > balance)
            throw runtime_error("Insufficient Balance!");
        balance -= amount;
    }

    Account operator+(double amount) {
        return Account(balance + amount);
    }

    void show() const {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    try {
        Account acc(5000);
        acc = acc + 2000;   // deposit using operator overloading
        acc.withdraw(8000); // exception
        acc.show();
    }
    catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}

