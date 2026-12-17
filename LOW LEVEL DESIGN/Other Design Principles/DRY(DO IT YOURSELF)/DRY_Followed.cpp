
#include <iostream>
using namespace std;
// Single source of truth
double calculateFinalPrice(double price, double discount) {
    double discountAmount = price * (discount / 100);
    return price - discountAmount;
}

int main() {
    double priceA = 1000;
    double priceB = 2000;
    double priceC = 3000;

    cout << "Product A: "
         << calculateFinalPrice(priceA, 10) << endl;

    cout << "Product B: "
         << calculateFinalPrice(priceB, 10) << endl;

    cout << "Product C: "
         << calculateFinalPrice(priceC, 10) << endl;

    return 0;
}
