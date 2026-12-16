#include <bits/stdc++.h>
using namespace std;

// Subtype argument rule: The subtype must accept the same arguments as the supertype. This means that if a method in the supertype takes certain arguments, the corresponding method in the subtype must also take those same arguments or broader arguments.

class Parent{
    public:
    virtual void print(string messsage){
        cout << "Parent: " << messsage << endl;
    }
};

class Child : public Parent{
    public:
    void print(string messsage){
        cout << "Child: " << messsage << endl;
    }
};

//Client that passes the string as message to the print method of Parent class and Child class
class Client{
    private:
    Parent* parent;

    public:
    Client(Parent* parent){
        this->parent = parent;
    }

    void printMessage(string message){
        parent->print(message);
    }
};

int main() {
    Parent* parent = new Parent();
    Child* child = new Child(); 

    //Client* client = new Client(parent);
    Client* client = new Client(child);
    client ->printMessage("Hello, World!");

    return 0;
}