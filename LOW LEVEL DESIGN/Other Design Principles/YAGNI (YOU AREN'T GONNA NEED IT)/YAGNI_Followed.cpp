
#include <iostream>
using namespace std;

class Employee {
private:
    int id;
    string name;
    double salary;

public:
    void setDetails(int empId, string empName, double empSalary) {
        id = empId;
        name = empName;
        salary = empSalary;
    }

    void displayDetails() {
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }

    double calculateSalary() {
        return salary;
    }
};

int main() {
    Employee emp;

    emp.setDetails(101, "Rahul", 50000);

    emp.displayDetails();

    cout << "Salary: " << emp.calculateSalary() << endl;

    return 0;
}
