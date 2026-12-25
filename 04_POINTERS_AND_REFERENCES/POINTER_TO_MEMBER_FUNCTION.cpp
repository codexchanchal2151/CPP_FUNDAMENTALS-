#include <iostream>

struct BankAccount {
    int balance;

    void deposit(int amount) { balance += amount; }
    void withdraw(int amount) {
        if (amount <= balance) balance -= amount;
    }
};

int main() {
    BankAccount account{1000};
    void (BankAccount::*operation)(int) = &BankAccount::deposit;

    (account.*operation)(500);
    std::cout << "Balance after deposit: " << account.balance << "\n";

    BankAccount* ptr = &account;
    operation = &BankAccount::withdraw;
    (ptr->*operation)(300);
    std::cout << "Balance after withdraw: " << account.balance << "\n";

    return 0;
}
