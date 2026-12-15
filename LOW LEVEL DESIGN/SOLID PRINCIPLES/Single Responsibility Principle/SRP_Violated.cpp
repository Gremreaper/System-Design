#include<bits/stdc++.h>
using namespace std;

// Product class representing a product with its details of an Ecommerce website
class Product{
    public:

    string name;
    string price;

    Product(string name, string price){
        this->name = name;
        this->price = price;
    }
};

// Violation of Single Responsibility Principle: The Product class is responsible for both storing product details and displaying them, which violates the SRP.
class ShoppingCart{
private:
    vector<Product*> products;

public:
    void addProduct(Product* p){
        products.push_back(p);
    }

    const vector<Product*>& getProducts(){
        return products;
    }

    // Calculating total price in cart

    double calculatetotal(){
        double total = 0;
        for(auto p : products){
            total = total + stod(p->price);
        }
        return total;
    }

    // Printing the Invoice of the products in the cart
    void printInvoice(){
        cout << "Shopping Cart Invoice:" << endl;
        for(auto p : products){
            cout << "Product Name: " << p->name << ", Price: " << p->price << endl;
        }

        cout << "Total Price: " << calculatetotal() << endl;
    }

    //Saving the information in the Database 
    void saveToDatabase(){
        // Code to save the shopping cart information to a database
        cout << "Saving shopping cart information to the database..." << endl;
    }
};

int main(){
    ShoppingCart *cart = new ShoppingCart();
    cart->addProduct(new Product("Laptop","10000"));
    cart->addProduct(new Product("Mobile","5000"));

    cart->printInvoice();
    cart->saveToDatabase();
    return 0;
}
