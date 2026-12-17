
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

    // Unnecessary future functionality

    void generateTaxReport() {
        cout << "Generating tax report..." << endl;
    }

    void generatePromotionReport() {
        cout << "Generating promotion report..." << endl;
    }

    void calculateRetirementBenefits() {
        cout << "Calculating retirement benefits..." << endl;
    }

    void generatePerformanceAnalytics() {
        cout << "Generating performance analytics..." << endl;
    }
};

int main() {
    Employee emp;

    emp.setDetails(101, "Rahul", 50000);

    emp.displayDetails();

    cout << "Salary: " << emp.calculateSalary() << endl;

    return 0;
}
