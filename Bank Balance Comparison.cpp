#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount() : balance(0) {}
    BankAccount(double balance) : balance(balance) {}

    bool operator==(const BankAccount& other) const {
        return balance == other.balance;
    }
};

int main() {
    double balance1, balance2;
    cin >> balance1 >> balance2;

    BankAccount account1(balance1), account2(balance2);

    if (account1 == account2) {
        cout << "Both accounts have the same balance" << endl;
    } else {
        cout << "Both accounts do not have the same balance" << endl;
    }

    return 0;
}
