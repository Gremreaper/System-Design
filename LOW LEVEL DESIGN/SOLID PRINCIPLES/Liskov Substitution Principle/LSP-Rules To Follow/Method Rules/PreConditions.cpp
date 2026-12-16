#include<bits/stdc++.h>
using namespace std;

// A Precondition must be statisfied before a method can be executed.
// Sub classes can weaken the precondition but cannot strengthen it.

class User{
    public:

    //Precondition mentioned Password Length should be greater than or equal to 8

    virtual void setPassword(string Password){
        if(Password.length() < 8){
            throw invalid_argument("Password must be atleast 8 characters");
        }

        cout << "Password:" << Password << "Created Successfully" << endl;
    }
};

//Precondition mentioned Password Length should be greater than or equal to 6

class AdminUserSatisfies : public User {
    public:

    void setPassword(string Password) override {
        if(Password.length() < 6){
            throw invalid_argument("Password length must be atleast 6 characters");
        }
        
        cout << "Password:" << Password << "Created Successfully" << endl;
    }
};


//Precondition mentioned Password Length should be greater than or equal to 10

class AdminUserDissatisfies : public User {
    public:

    void setPassword(string Password) override {
        if(Password.length() < 10){
            throw invalid_argument("Password length must be atleast 6 characters");
        }
        
        cout << "Password:" << Password << "Created Successfully" << endl;
    }
};

int main(){
    User *user = new AdminUserSatisfies();
    User* user2 = new AdminUserDissatisfies();
    user->setPassword("Admin1");
    user2->setPassword("Admin2");
}


