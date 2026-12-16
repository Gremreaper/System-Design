#include<bits/stdc++.h>
using namespace std;

//High level module tightly coupled
class SQLdatabase{
    public:
    void savetoSQL(string data){
        cout << "Data information of user stored in SQL" << endl;
    }
};

class MongoDBdatabase{
    public:
    void savetoMONGODB(string data){
        cout << "Data information of user stored in MONGODB" << endl;
    }
};

class UserService{
    private:
    SQLdatabase SQLDB;
    MongoDBdatabase MONGODB;

    public:

    void storeusertoSQL(string user){
        SQLDB.savetoSQL(user);
    }

    void storeusertoMONGODB(string user){
        MONGODB.savetoMONGODB(user);
    }
};

int main() {
    UserService service;
    service.storeusertoSQL("Aditya");
    service.storeusertoMONGODB("Rohit");
}