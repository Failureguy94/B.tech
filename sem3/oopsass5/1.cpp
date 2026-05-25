#include <iostream>
using namespace std;

class ShoppingBill {
public:
    float calculateBill(float price, int quantity) {
        return price * quantity;
    }
    float calculateBill(float price1, int quantity1, float price2, int quantity2) {
        return (price1 * quantity1) + (price2 * quantity2);
    }
    float calculateBill(float price, int quantity, float discountPercent) {
        float total = price * quantity;
        float discount = total * (discountPercent / 100);
        return total - discount;
    }
};

int main() {
    ShoppingBill sb;
    float price1, price2, discount;
    int quantity1, quantity2;
    cout << "Single Item Purchase\nEnter price and quantity: ";
    cin >> price1 >> quantity1;
    cout << "Total Bill: " << sb.calculateBill(price1, quantity1) << "\n\n";
    cout << "Two Items Purchase\nEnter price1, quantity1, price2, quantity2: ";
    cin >> price1 >> quantity1 >> price2 >> quantity2;
    cout << "Total Bill: " << sb.calculateBill(price1, quantity1, price2, quantity2) << "\n\n";
    cout << "Item Purchase with Discount\nEnter price, quantity, and discount percentage: ";
    cin >> price1 >> quantity1 >> discount;
    cout << "Total Bill: " << sb.calculateBill(price1, quantity1, discount) << "\n";
    return 0;
}
