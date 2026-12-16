#include<bits/stdc++.h>
using namespace std;

// Return Type Rule : 
// Subtype overriden method return type should be either identical 
// or narrower then the parent method's return type.
// This is also called as return type covariance.
// C++ enforces this by covariance.

class Animal{
    //Some common Animal Methods
};

class Dog: public Animal{
    //Some Dog Specific Methods
};

class Parent{
    public:
    virtual Animal* getAnimal(){
        cout << "Parent : Returning Animal Instance" << endl;
        return new Animal();
    }
};

class Child : public Parent{
    public:
    // Overriding the getAnimal method of Parent class
    Dog* getAnimal(){
        cout << "Child : Returning Dog Instance" << endl;
        return new Dog();
    }
};

class Client{
    private:
    Parent* p;

    public:
    Client(Parent* p){
            this->p = p;
    }

    void takeAnimal(){
        p -> getAnimal();
    }
};

int main(){
    Parent* p = new Parent();
    Child* c1 = new Child();

    Client* c = new Client(c1);
    c->takeAnimal();

    return 0;
}