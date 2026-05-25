#include <iostream>

using namespace std;

class Time {
private:
    int hours;
    int mins;
    int secs;
    void normalize() {
        if (secs >= 60) {
            mins += secs / 60;
            secs %= 60;
        } else if (secs < 0) {
            int borrow = (abs(secs) + 59) / 60;
            mins -= borrow;
            secs += borrow * 60;
        }
        if (mins >= 60) {
            hours += mins / 60;
            mins %= 60;
        } else if (mins < 0) {
            int borrow = (abs(mins) + 59) / 60;
            hours -= borrow;
            mins += borrow * 60;
        }
        if (hours < 0) {
            hours = mins = secs = 0;
        }
    }
public:
    Time() {
        hours = 0;
        mins = 0;
        secs = 0;
    }
    Time(int h, int m, int s) {
        hours = h;
        mins = m;
        secs = s;
        normalize();
    }
    int totalsecs() {
        return hours * 3600 + mins * 60 + secs;
    }
    void print() {
        if (hours < 10) cout << "0";
        cout << hours << ":";
        if (mins < 10) cout << "0";
        cout << mins << ":";
        if (secs < 10) cout << "0";
        cout << secs << endl;
    }
    ~Time() {
        cout << "Destructor called" << endl;
    }
};
int main() {
    Time t1;
    t1.print();
    cout << "Total secs: " << t1.totalsecs() << endl;
    Time t2(1, 120, 366);
    t2.print();
    cout << "Total secs: " << t2.totalsecs() << endl;
    return 0;
}
