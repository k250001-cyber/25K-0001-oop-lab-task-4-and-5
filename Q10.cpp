#include<iostream>
#include<string>
using namespace std;

class Branch {
public:
    string branchName;
    string city;
};

class Account {
public:
    string accountHolder;
    float balance;
    Branch* branch;
    static string bankName;
    static float interestRate;

    Account(string holder, float bal, Branch* br) {
        accountHolder = holder;
        balance = bal;
        branch = br;
    }
    void showBalance() const {
        cout << "Bank: " << bankName << endl;
        cout << "Holder: " << accountHolder << ", Balance: " << balance << endl;
        cout << "Branch: " << branch->branchName << ", City: " << branch->city << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
    static void updateInterestRate(float rate) {
        interestRate = rate;
    }
};

string Account::bankName = "United Bank";
float Account::interestRate = 4.0;

int main() {
    Branch b1 = {"Main Branch", "Karachi"};
    Branch b2 = {"North Branch", "Lahore"};
    Branch b3 = {"East Branch", "Islamabad"};

    Account accounts[3] = {
        {"Ahmed", 5000, &b1},
        {"Sara", 8000, &b2},
        {"Zain", 3000, &b3}
    };

    for (int i = 0; i < 3; i++) {
        accounts[i].showBalance();
        cout << endl;
    }

    Account::updateInterestRate(6.5);
    cout << "After interest rate update to 6.5%:" << endl;
    accounts[0].showBalance();
    return 0;
}
