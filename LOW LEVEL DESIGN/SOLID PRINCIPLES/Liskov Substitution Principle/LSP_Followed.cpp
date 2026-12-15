#include<bits/stdc++.h>
using namespace std;

class DepositOnlyAccount{
    public:
    virtual void deposit(double amount) = 0;
};

class WithdrawableAccount : public DepositOnlyAccount{
    public:
    virtual void withdraw(double amount) = 0;
};

class SavingsAccount : public WithdrawableAccount{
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

class CurrentAccount : public WithdrawableAccount{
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

class FixedDepositAccount : public DepositOnlyAccount{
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
};

class BankClient{
    private:
    vector<DepositOnlyAccount*> DepositAccounts;
    vector<WithdrawableAccount*> withdrawableAccounts;

    public:

    BankClient(vector<DepositOnlyAccount*> DepositAccounts, vector<WithdrawableAccount*> withdrawableAccounts){
        this->DepositAccounts = DepositAccounts;
        this->withdrawableAccounts = withdrawableAccounts;
    }

    void performTransactions(){
        for(auto account : DepositAccounts){
            account->deposit(1000); // all accounts can deposit
        }

        for(auto account : withdrawableAccounts){
            account->deposit(1000); // all accounts can deposit
            account->withdraw(500); // only Savings and Current accounts can withdraw
        }
    }
};

int main(){
    vector<DepositOnlyAccount*> DepositAccounts;
    vector<WithdrawableAccount*> withdrawableAccounts;

    DepositAccounts.push_back(new FixedDepositAccount());
    withdrawableAccounts.push_back(new SavingsAccount());
    withdrawableAccounts.push_back(new CurrentAccount());

    BankClient* client = new BankClient(DepositAccounts, withdrawableAccounts);
    client->performTransactions();
};