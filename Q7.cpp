#include<iostream>
#include<string>
using namespace std;

class Account {
public:
    string accountHolder;
    float balance;
    static string bankName;
    static float interestRate;

    void showBalance() const {
        cout << "Bank: " << bankName << endl;
        cout << "Holder: " << accountHolder << ", Balance: " << balance << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
    void deposit(float amount) {
        balance += amount;
    }
};

string Account::bankName = "National Bank";
float Account::interestRate = 3.5;

int main() {
    Account a1 = {"Ahmed", 1000};
    Account a2 = {"Sara", 2000};
    Account a3 = {"Zain", 1500};

    a1.deposit(500);
    a2.deposit(300);

    a1.showBalance();
    cout << endl;
    a2.showBalance();
    cout << endl;
    a3.showBalance();
    return 0;
}
