#include <iostream>
using namespace std;
class A {
public:
    void Addition(int x, int y) {
        cout << "Addition: " << x + y << endl;
    }
    void Subtraction(int x, int y) {
        cout << "Subtraction: " << x - y << endl;
    }
};
class B : virtual public A {};
class C : virtual public A {};
class D : public B {};
class F : public C {};
class E : public B, public C {};
class G : public D, public E {};
class H : public E, public F {};
class I : public G, public H {};
int main() {
    I obj;
    obj.Addition(10, 5);
    obj.Subtraction(10, 5);
    return 0;
}
