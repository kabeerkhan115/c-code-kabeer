#include <array>
#include <iostream>

class Account {
public:
    explicit Account(int openingBalance) : balance_(openingBalance) {}

    void withdraw(int amount) {
        if (amount <= 0) {
            std::cout << "Withdrawal rejected: amount must be positive.\n";
            return;
        }

        if (amount > balance_) {
            std::cout << "Withdrawal rejected: insufficient funds.\n";
            return;
        }

        balance_ -= amount;
        std::cout << "Balance: " << balance_ << '\n';
    }

private:
    int balance_;
};

int main() {
    Account account(5000);
    account.withdraw(7000);
    account.withdraw(-500);
    account.withdraw(1200);

    const std::array<int, 3> marks = {70, 80, 90};
    for (const int mark : marks) {
        std::cout << mark << '\n';
    }

    return 0;
}
