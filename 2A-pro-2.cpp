#include<bits/stdc++.h>
using namespace std;
class DiscountCalculator {
public:
    double calculateDiscount(double price) {
        double defaultRate = 5.0;
        return price * (defaultRate / 100.0);
    }
    double calculateDiscount(double price, double discountPercent) {
        return price * (discountPercent / 100.0);
    }
    double calculateDiscount(double price, double discountPercent, double couponAmount) {
        double percentDiscount = price * (discountPercent / 100.0);
        double totalDiscount = percentDiscount + couponAmount;

        if (totalDiscount > price) {
            return price;
        }
        return totalDiscount;
    }
};

int main() {
    DiscountCalculator calc;
    double price = 2000.00;
    double discountPercent = 15.0;
    double couponAmount = 150.00;

    double regularDiscount = calc.calculateDiscount(price);
    double promoDiscount = calc.calculateDiscount(price, discountPercent);
    double premiumDiscount = calc.calculateDiscount(price, discountPercent, couponAmount);


    cout << "Product Price   : " << price << endl;
    cout << "1. Regular Discount  : " << regularDiscount
         << " (Final Price: " << (price - regularDiscount) << ")" << endl;
    cout << "2. Promo Discount : " << promoDiscount
         << " (Final Price: " << (price - promoDiscount) << ")" << endl;
    cout << "3. Premium ): " << premiumDiscount
         << " (Final Price: " << (price - premiumDiscount) << ")" << endl;

    return 0;
}
