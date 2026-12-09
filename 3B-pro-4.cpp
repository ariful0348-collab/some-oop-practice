#include <bits/stdc++.h>
using namespace std;
class Inventory {
private:
    string productName;
    int availableQuantity;

public:
    Inventory(string name, int quantity) {
        productName = name;
        availableQuantity = quantity;
    }

    string getProductName() {
        return productName;
    }

    int getAvailableQuantity() {
        return availableQuantity;
    }

    void purchase(int quantity) {
        if (quantity <= 0) {
            throw invalid_argument("Purchase quantity must be greater than zero.");
        }
        if (quantity > availableQuantity) {
            throw runtime_error("Requested quantity exceeds available stock.");
        }
        availableQuantity = availableQuantity - quantity;
    }
};

int main() {
    Inventory item("Wireless Mechanical Keyboard", 15);
    int orders[4] = {0, 20, 4, -2};

    cout << "Product: " << item.getProductName() << " | Initial Stock: " << item.getAvailableQuantity() << endl << endl;

    for (int i = 0; i < 4; i++) {
        cout << "Order " << (i + 1) << " (Qty: " << orders[i] << ") -> ";
        try {
            item.purchase(orders[i]);
            cout << "Purchased. Remaining Stock: " << item.getAvailableQuantity() << endl;
        } catch (invalid_argument& ex) {
            cout << "Invalid Quantity: " << ex.what() << endl;
        } catch (runtime_error& ex) {
            cout << "Stock Error: " << ex.what() << endl;
        } catch (...) {
            cout << "Unexpected error occurred during purchase." << endl;
        }
    }

    return 0;
}
