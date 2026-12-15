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
};


// separate class for printing the invoice of the products in the cart
class InvoicePrinter{
    ShoppingCart* cart;

    public:

    InvoicePrinter(ShoppingCart* cart){
            this->cart = cart;
    }

    void printInvoice(){
        cout <<" Shopping Cart Invoice:" << endl;
        for(auto it: cart->getProducts()){
            cout << "Product Name: " << it->name << ", Price: " << it->price << endl;
        }

        cout << "Total Price: " << cart->calculatetotal() << endl;
    }
};

class ShoppingCartStorage{
    ShoppingCart* cart;

    public:

    ShoppingCartStorage(ShoppingCart* cart){
            this->cart = cart;
    }

    void saveToDatabase(){
        // Code to save the shopping cart information to a database
        cout << "Saving shopping cart information to the database..." << endl;
    }

    void savetoFile(){
        // Code to save the shopping cart information to a file
        cout << "Saving shopping cart information to a file..." << endl;
    }

    void saveToMongoDB(){
        // Code to save the shopping cart information to a MongoDB database
        cout << "Saving shopping cart information to a MongoDB database..." << endl;
    }
};

int main(){
    ShoppingCart *cart = new ShoppingCart();
    cart->addProduct(new Product("Laptop","10000"));
    cart->addProduct(new Product("Mobile","5000"));

    InvoicePrinter* printer = new InvoicePrinter(cart);
    printer->printInvoice();

    ShoppingCartStorage* st = new ShoppingCartStorage(cart);
    st->saveToMongoDB();
    st->saveToDatabase();
}