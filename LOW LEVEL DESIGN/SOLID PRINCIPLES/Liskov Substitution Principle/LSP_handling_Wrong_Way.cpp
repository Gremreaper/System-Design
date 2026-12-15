#include<bits/stdc++.h>
using namespace std;

class Account{
    public:
    virtual void withdraw(double amount) = 0;
    virtual void deposit(double amount) = 0;
};

class SavingsAccount : public Account{
    private:
    double balance;

    public:
    SavingsAccount(){
        balance = 0;
    }

    void deposit(double amount){
        balance += amount;
        cout << "Deposited " << amount << " to Savings Account. New balance: " << balance << endl;
    }

    void withdraw(double amount){
        if(amount > balance){
            cout << "Insufficient balance in Savings Account." << endl;
        }else{
            balance -= amount;
            cout << "Withdrew " << amount << " from Savings Account. New balance: " << balance << endl;
        }
    }
};

class CurrentAccount : public Account{
    private:
    double balance;

    public:
    CurrentAccount(){
        balance = 0;
    }

    void deposit(double amount){
        balance += amount;
        cout << "Deposited " << amount << " to Current Account. New balance: " << balance << endl;
    }

    void withdraw(double amount){
        if(amount > balance){
            cout << "Insufficient balance in Current Account." << endl;
        }else{
            balance -= amount;
            cout << "Withdrew " << amount << " from Current Account. New balance: " << balance << endl;
        }
    }
};
 
// Here we are using only deposit method

class FixedDepositAccount : public Account{
    private:
    double balance;

    public:
    FixedDepositAccount(){
        balance = 0;
    }

    void deposit(double amount){
        balance += amount;
        cout << "Deposited " << amount << " to Fixed Deposit Account. New balance: " << balance << endl;
    }

    void withdraw(double amount){
       throw logic_error("Withdrawals are not allowed from Fixed Deposit Account.");
    }
};

class BankClient{
    private:
    vector<Account*> accounts;

    public:
    BankClient(vector<Account*> accounts){
        this->accounts = accounts;
    }

    void ProcessTransactions(){
        for(auto account : accounts){
            account->deposit(1000); // all accounts can deposit
            
            // only Savings and Current accounts can withdraw
            if(typeid(*account) == typeid(FixedDepositAccount)){
                cout << "Withdrawals are not allowed from Fixed Deposit Account." << endl;
            }else{
                try{
                    account->withdraw(500);
                }catch(const logic_error& e){
                    cout << "Exception: " << e.what() << endl;
                }
            }
        }
    }
};

int main(){
    vector<Account*> accounts;
    accounts.push_back(new SavingsAccount());
    accounts.push_back(new CurrentAccount());
    accounts.push_back(new FixedDepositAccount());

    BankClient* client = new BankClient(accounts);
    client->ProcessTransactions();

    return 0;
}