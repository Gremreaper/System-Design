#include<bits/stdc++.h>
using namespace std;
int main(){
    double priceA = 1000;
    double priceB = 2000;
    double priceC = 3000;

    // Product A
    double discountA = priceA * 0.10;
    double finalPriceA = priceA - discountA;

    // Product B
    double discountB = priceB * 0.10;
    double finalPriceB = priceB - discountB;

    // Product C
    double discountC = priceC * 0.10;
    double finalPriceC = priceC - discountC;

    cout << "Product A: " << finalPriceA << endl;
    cout << "Product B: " << finalPriceB << endl;
    cout << "Product C: " << finalPriceC << endl;

    return 0;
}