#include <iostream>
#include <iomanip>

using namespace std;

class TimeDuration {
private:
    int hours;
    int minutes;
    int seconds;

    void normalize() {
        if (seconds >= 60) {
            minutes += seconds / 60;
            seconds %= 60;
        } else if (seconds < 0) {
            int borrow = (abs(seconds) + 59) / 60;
            minutes -= borrow;
            seconds += borrow * 60;
        }

        if (minutes >= 60) {
            hours += minutes / 60;
            minutes %= 60;
        } else if (minutes < 0) {
            int borrow = (abs(minutes) + 59) / 60;
            hours -= borrow;
            minutes += borrow * 60;
        }

        if (hours < 0) {
            hours = minutes = seconds = 0;
        }
    }

public:
    TimeDuration() {
        hours = 0;
        minutes = 0;
        seconds = 0;
    }

    TimeDuration(int h, int m, int s) {
        hours = h;
        minutes = m;
        seconds = s;
        normalize();
    }

    int totalSeconds() {
        return hours * 3600 + minutes * 60 + seconds;
    }

    void print() {
        cout << setw(2) << setfill('0') << hours << ":"
             << setw(2) << setfill('0') << minutes << ":"
             << setw(2) << setfill('0') << seconds << endl;
    }

    ~TimeDuration() {
        cout << "Destructor called" << endl;
    }
};

// Uncomment below for testing
/*
int main() {
    TimeDuration t1;
    t1.print();
    cout << "Total seconds: " << t1.totalSeconds() << endl;

    TimeDuration t2(1, 120, 366);
    t2.print();
    cout << "Total seconds: " << t2.totalSeconds() << endl;

    return 0;
}
*/
