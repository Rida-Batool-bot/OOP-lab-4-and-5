#include <iostream>
#include <string>
using namespace std;

class Branch {
private:
    string branchName;
    string city;

public:
    Branch() : branchName(""), city("") {}
    Branch(string b, string c) : branchName(b), city(c) {}

    void showBranch() const {
        cout << "Branch: " << branchName << ", City: " << city << endl;
    }
};

class Account {
private:
    string accountHolder;
    float balance;
    Branch* branch;

public:
    static string bankName;
    static float interestRate;

    Account() : accountHolder(""), balance(0), branch(nullptr) {}

    Account(string h, float b, Branch* br)
        : accountHolder(h), balance(b), branch(br) {}

    void showBalance() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
        if (branch != nullptr) {
            branch->showBranch();
        }
        cout << endl;
    }

    static void updateInterestRate(float newRate) {
        interestRate = newRate;
    }
};

string Account::bankName = "Global Bank";
float Account::interestRate = 0.05f;

int main() {
    int bCount;
    cout << "Enter number of branches: ";
    cin >> bCount;

    Branch* branches = new Branch[bCount];

    for (int i = 0; i < bCount; i++) {
        string bname, city;
        cout << "Branch " << i + 1 << " name: ";
        cin >> bname;
        cout << "City: ";
        cin >> city;
        branches[i] = Branch(bname, city);
    }

    int aCount;
    cout << "Enter number of accounts: ";
    cin >> aCount;

    Account* accounts = new Account[aCount];

    for (int i = 0; i < aCount; i++) {
        string holder;
        float balance;
        int brIndex;

        cout << "Account " << i + 1 << " holder name: ";
        cin >> holder;
        cout << "Balance: ";
        cin >> balance;
        cout << "Assign branch index (0 to " << bCount - 1 << "): ";
        cin >> brIndex;

        accounts[i] = Account(holder, balance, &branches[brIndex]);
    }

    cout << endl << Account::bankName << endl;
    cout << "Interest Rate: " << Account::interestRate << endl << endl;

    for (int i = 0; i < aCount; i++) {
        accounts[i].showBalance();
    }

    float newRate;
    cout << "Enter new interest rate: ";
    cin >> newRate;
    Account::updateInterestRate(newRate);

    cout << endl << "Updated Interest Rate: " << Account::interestRate << endl;

    delete[] accounts;
    delete[] branches;
    return 0;
}
