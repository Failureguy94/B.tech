// 1. Online Shopping – Order Tracking
// Write a C++ program to design a class Order that keeps track of the total number of
// orders placed on an e-commerce platform. Use a static data member to count the total
// number of orders and a static function getTotalOrders() to return this value. Each time
// a new Order object is created, the counter should increase automatically. Demonstrate
// the working of the program by creating multiple orders in main() and displaying the
// total number of orders placed.
#include <iostream>
#include <vector>

using namespace std;
class Order{
    static int count;
    public:
    Order(){
        count++;
        cout << "Count is "<<count <<endl;
    }
    static int getTotalOrder(){
        return count;
    }
};
int Order::count=0;
int main(){
    Order t1,t2,t3;
    t1.getTotalOrder();
    t2.getTotalOrder();
    t3.getTotalOrder();
}