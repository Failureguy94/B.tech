// 11. Write a program that creates a base class called number. Have this class hold an integer
// value and contain a pure virtual function called shownum(). Create two derived classes
// called outbin and outoct that inherit number. Have derived classes override shownum()
// so that they display the value in binary and octal respectively. Implement runtime
// polymorphism using a single interface, and multiple implementations.
#include <iostream>
#include <bitset>
using namespace std;

class Number {
protected:
    int value;
public:
    Number(int v) { value = v; }
    virtual void showNum() = 0;
};

class OutBin : public Number {
public:
    OutBin(int v) : Number(v) {}
    void showNum() override {
        cout << "Binary: " << bitset<32>(value) << endl;
    }
};

class OutOct : public Number {
public:
    OutOct(int v) : Number(v) {}
    void showNum() override {
        cout << "Octal: " << oct << value << endl;
    }
};

int main() {
    Number* ptr;

    OutBin b(25);
    OutOct o(25);

    ptr = &b;
    ptr->showNum();

    ptr = &o;
    ptr->showNum();

    return 0;
}
