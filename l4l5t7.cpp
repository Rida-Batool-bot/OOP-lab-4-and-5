#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    string accountHolder;
    double balance;
    static string bankName;
    static double interestRate;

public:
    Account(const string& holder, double initialBalance) 
        : accountHolder(holder), balance(initialBalance) {}

    void showBalance() const {
        cout << "Account Holder: " << accountHolder << ", Balance: $" << balance << endl;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited $" << amount << " into " << accountHolder << "'s account." << endl;
        }
    }

    static void showBankDetails() {
        cout << "Bank: " << bankName << ", Interest Rate: " << interestRate << "%" << endl;
    }

    static void setInterestRate(double rate) {
        interestRate = rate;
    }
};

string Account::bankName = "National Bank";
double Account::interestRate = 3.5;

int main() {
    Account acc1("Alice", 1000);
    Account acc2("Bob", 500);
    Account acc3("Charlie", 750);

    cout << "Initial balances:" << endl;
    acc1.showBalance();
    acc2.showBalance();
    acc3.showBalance();

    cout << "\nDepositing into Bob's account:" << endl;
    acc2.deposit(200);

    cout << "\nAfter deposit:" << endl;
    acc1.showBalance();
    acc2.showBalance();
    acc3.showBalance();
    cout << "\nStatic bank details (via class):" << endl;
    Account::showBankDetails();

    Account::setInterestRate(4.0);

    cout << "\nAfter rate change (via object):" << endl;
    acc1.showBankDetails(); 
    acc2.showBankDetails();
    acc3.showBankDetails();

    const Account& constRef = acc1;
    cout << "\nConst reference call:" << endl;
    constRef.showBalance();

    return 0;
}