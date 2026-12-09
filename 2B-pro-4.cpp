#include <bits/stdc++.h>
using namespace std;
class Product {
private:
    string productName;
    double price;
public:
    Product(string productName, double price) {
        this->productName = productName;
        this->price = price;
    }
    void setProductName( string productName) {
        this->productName = productName;
    }
    void setPrice(double price) {
        this->price = price;
    }
    string getProductName() {
        return productName;
    }
    double getPrice() {
        return price;
    }
    double operator-(const Product& other) const {
        return this->price - other.price;
    }
};
int main() {
    Product product1("Wireless Headphones", 4500.00);
    Product product2("Bluetooth Speaker", 3250.50);
    double priceDifference = product1 - product2;
    cout << "=== Product Price Comparison ===" << endl;
    cout << product1.getProductName() << " : " << product1.getPrice() << endl;
    cout << product2.getProductName() << " : " << product2.getPrice() << endl;
    cout << "Price Difference (" << product1.getProductName() << " - "
         << product2.getProductName() << ") : " << priceDifference << endl;

    return 0;
}
