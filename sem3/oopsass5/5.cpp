#include <iostream>
using namespace std;

class Product {
    string name;
    float price;
public:
    Product(string n, float p) : name(n), price(p) {}

    void applyDiscount(float percent) {
        float discounted = price - (price * percent / 100);
        cout << name << " (Percent Discount): " << discounted << endl;
    }

    void applyDiscount(int fixedAmount) {
        float discounted = price - fixedAmount;
        cout << name << " (Fixed Discount): " << discounted << endl;
    }

    void applyDiscount(string coupon) {
        int discount = 0;
        if (coupon == "SAVE10") discount = 10;
        else if (coupon == "SAVE20") discount = 20;
        else if (coupon == "SAVE50") discount = 50;

        float discounted = price - discount;
        cout << name << " (Coupon " << coupon << "): " << discounted << endl;
    }
};

int main() {
    Product p1("Phone", 1000), p2("Headphones", 500), p3("Shoes", 800);

    p1.applyDiscount(10.0f);
    p2.applyDiscount(100);
    p3.applyDiscount("SAVE20");

    return 0;
}
