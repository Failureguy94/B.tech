// 2. Bank – Interest Rate Management
// Write a C++ program to design a class BankAccount where each account has a balance,
// but all accounts share a common interest rate. Use a static data member interestRate to
// store the interest rate and a static function setInterestRate() to update it for all accounts.
// Provide a function applyInterest() (non-static) that updates the balance of each account
// using the static interest rate. Demonstrate the program by creating multiple accounts,
// updating the interest rate using the static function, and applying it to all accounts.
#include <iostream>
#include <vector>
using namespace std;
class BankAccount{
    private:
    double balance;
    static double interest;
    public:
    BankAccount(int b){
        balance=b;
    }
    static void setInterestRate(double x){
        interest=x;
    }
    void applyInterest(){
        balance = (balance*interest)/100;
    }
    void show(){
        cout << "Balance is: "<<balance<<endl;
    }

};
double BankAccount::interest=0;
int main(){
   vector<BankAccount> accounts;
   accounts.push_back(BankAccount(1000));
   accounts.push_back(BankAccount(2000));
   accounts.push_back(BankAccount(1500));
   for (auto& acc : accounts) {
        acc.show();
    }
    BankAccount::setInterestRate(5.0);
    for (auto& acc : accounts) {
        acc.applyInterest();
    }
    cout << "\nAccount balances after applying 5% interest:\n";
    for (auto& acc : accounts) {
        acc.show();
    }
}