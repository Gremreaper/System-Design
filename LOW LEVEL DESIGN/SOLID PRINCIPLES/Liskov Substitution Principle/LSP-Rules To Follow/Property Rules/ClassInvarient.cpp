#include <bits/stdc++.h>
using namespace std;

// Class Invariant of a parent class Object should not be broken by child class Object.
// Hence child class can either maintain or strengthen the invariant but never narrows it down.

//Invariant : Balance cannot be negative

class BankAccount{
    protected:
    double balance;

    public:
    BankAccount(double balance){
        if(balance < 0){
            throw invalid_argument("Balance cannot be negative");
        }
        this->balance = balance;
    }

    virtual void withdraw(double amount){
        if(balance - amount <0) throw runtime_error("Insufficient Balance");
        balance -= amount;

        cout << "Amount withdrawn, Remaining Balance is :" << balance << endl;
    }
};

// Breaking the invariant of parent class by allowing negative balance in child class

class CheatAccount : public BankAccount{
    public:
    CheatAccount(double balance): BankAccount(balance){}

    void withdraw(double amount) override{
        balance -= amount; // LSP break! Negative balance allowed
        cout << "Amount Withdrawn, Remaining Balance is :" <<balance << endl;
    }
};

int main(){
    BankAccount* bankAccount = new BankAccount(100);
    CheatAccount* bankAccount1 = new CheatAccount(100);
    bankAccount->withdraw(100);
    bankAccount1->withdraw(90);
    bankAccount1->withdraw(110);
    bankAccount->withdraw(110);
}