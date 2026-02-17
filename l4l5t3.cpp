#include <iostream>
using namespace std;

class BankAccount {
private:
    static float interestRate; 
public:
    static void changeRate(float newRate) {
        interestRate = newRate;
    }

    void showRate() const {
        cout << "Current interest rate: " << interestRate << "%" << endl;
    }
};

float BankAccount::interestRate = 5.0; 

int main() {
    BankAccount acc1, acc2, acc3;

    cout << "Initial rates:" << endl;
    acc1.showRate();
    acc2.showRate();
    acc3.showRate();

    BankAccount::changeRate(7.5);

    cout << "\nAfter rate change:" << endl;
    acc1.showRate();
    acc2.showRate();
    acc3.showRate();

    return 0;
}