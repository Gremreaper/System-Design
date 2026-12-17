
#include <iostream>
using namespace std;

class NumberChecker {
private:
    int number;

public:
    void getInput() {
        cout << "Enter a number: ";
        cin >> number;
    }

    void checkNumber() {
        if (number % 2 == 0) {
            if (number >= 0) {
                cout << "The number is even";
            }
            else {
                cout << "The number is even";
            }
        }
        else {
            if (number >= 0) {
                cout << "The number is odd";
            }
            else {
                cout << "The number is odd";
            }
        }
    }
};

int main() {
    NumberChecker checker;

    checker.getInput();
    checker.checkNumber();

    return 0;
}
