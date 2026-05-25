// 4. E-Commerce Product System
// Products are stored in categories like Electronics, Clothing, Books. Each product has a
// price, but discount calculation varies by category.
// • Ensure that the correct discount calculation happens at runtime when a product is
// purchased.
// • Keep track of the total number of products listed.
// • Allow a special Admin class to access private details of Product for auditing purposes.
#include <iostream>
#include <vector>
using namespace std;
class Product {
protected:
    double price;
    static int totalProducts;

public:
    Product(double p) : price(p) {
        totalProducts++;
    }
    virtual ~Product() {}
    virtual double calculateDiscount() const = 0;
    double getPrice() const {
        return price;
    }
    static int getTotalProducts() {
        return totalProducts;
    }
    virtual void showDetails() const {
        cout << "Price: $" << price << ", Discount: $" << calculateDiscount() << endl;
    }
};

int Product::totalProducts = 0;

class Electronics : public Product {
public:
    Electronics(double p) : Product(p) {}

    double calculateDiscount() const override {
        return price * 0.10;
    }
};
class Clothing : public Product {
public:
    Clothing(double p) : Product(p) {}
    double calculateDiscount() const override {
        return price * 0.20;
    }
};
class Books : public Product {
public:
    Books(double p) : Product(p) {}
    double calculateDiscount() const override {
        return price * 0.05;
    }
};
class Admin {
public:
    void auditProduct(const Product* p) {
        cout << "[Admin Audit] ";
        p->showDetails();
    }
};
int main() {
    vector<Product*> products;
    products.push_back(new Electronics(1000));
    products.push_back(new Clothing(200));
    products.push_back(new Books(50));
    cout << "Total products listed: " << Product::getTotalProducts() << "\n\n";
    for (auto p : products) {
        cout << "Price: $" << p->getPrice()
             << ", Discount: $" << p->calculateDiscount() << endl;
    }
    cout << "\nAdmin auditing products:\n";
    Admin admin;
    for (auto p : products) {
        admin.auditProduct(p);
    }
    for (auto p : products) {
        delete p;
    }
}
