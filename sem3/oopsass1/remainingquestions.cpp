#include <iostream>
using namespace std;

class S {
    int r, a[3];
public:
    void set(int x, int b1, int b2, int b3) {
        r = x; a[0] = b1; a[1] = b2; a[2] = b3;
    }
    int total() {
        return a[0] + a[1] + a[2];
    }
    float average() {
        return total() / 3.0;
    }
};

class C {
    int r, i;
public:
    void set(int x, int y) {
        r = x; i = y;
    }
    C add(C o) {
        C t;
        t.r = r + o.r;
        t.i = i + o.i;
        return t;
    }
    void show() {
        cout << r << "+" << i << "i\n";
    }
};

class B {
    string t, au;
    float p;
public:
    void set(string x, string y, float z) {
        t = x; au = y; p = z;
    }
    void show() {
        cout << t << " " << au << " " << p << "\n";
    }
};

class T {
    int h, m;
public:
    void set(int x, int y) {
        h = x; m = y;
    }
    T add(T o) {
        T t;
        t.h = h + o.h;
        t.m = m + o.m;
        if (t.m >= 60) {
            t.h += t.m / 60;
            t.m = t.m % 60;
        }
        return t;
    }
    void show() {
        cout << h << " hours " << m << " minutes\n";
    }
};

class Y {
    int y;
public:
    void set(int x) {
        y = x;
    }
    bool leap() {
        return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
    }
};

int main() {
    S s;
    s.set(1, 80, 85, 90);
    cout << s.total() << "\n";
    cout << s.average() << "\n";

    C c1, c2, c3;
    c1.set(2, 3);
    c2.set(4, 5);
    c3 = c1.add(c2);
    c3.show();

    B b[3];
    b[0].set("Book1", "Author1", 100.5);
    b[1].set("Book2", "Author2", 200.0);
    b[2].set("Book3", "Author3", 300.75);
    for (int i = 0; i < 3; i++)
        b[i].show();

    T t1, t2, t3;
    t1.set(2, 50);
    t2.set(1, 20);
    t3 = t1.add(t2);
    t3.show();

    Y y;
    y.set(2024);
    cout << (y.leap() ? "Leap Year\n" : "Not Leap Year\n");

    return 0;
}
