// 9. Write a program in cpp that stores monthly rainfall amounts in an array. The program
// then displays the monthly rainfall amounts, the total annual rainfall amount, the average

// rainfall amount, the highest rainfall amount, or the lowest rainfall amount. First get the
// rainfall amounts for the 12 months.
// Example:
// Enter rainfall for month 1: 12.5
// Enter rainfall for month 2: 15
// Next, display the following menu and wait for the user response. Repeat the menu display and
// the calculation as long as the user is not typing 6. (The rainfall amounts should be entered only
// once in the program before displaying the menu.)
// 1 Display monthly amounts
// 2 Display total amount
// 3 Display average amount
// 4 Display highest amount
// 5 Display lowest amount
// 6 End program
// Enter your choice: 1
// Use the following functions to calculate the amounts:
// • displayMonthly: displays the monthly rainfall amounts
// • displayTotal: displays the total rainfall amounts for the entire year
// • displayAverage: displays the average rainfall amounts during the year.
// • displayHigh: displays the month with the highest rainfall amount
// • displayLow: displays the month with the lowest rainfall amount
#include <iostream>
using namespace std;

void displayMonthly(double rain[]) {
    for (int i = 0; i < 12; i++)
        cout << "Month " << i + 1 << ": " << rain[i] << endl;
}

void displayTotal(double rain[]) {
    double total = 0;
    for (int i = 0; i < 12; i++) total += rain[i];
    cout << "Total annual rainfall: " << total << endl;
}

void displayAverage(double rain[]) {
    double total = 0;
    for (int i = 0; i < 12; i++) total += rain[i];
    cout << "Average rainfall: " << total / 12 << endl;
}

void displayHigh(double rain[]) {
    int idx = 0;
    for (int i = 1; i < 12; i++)
        if (rain[i] > rain[idx]) idx = i;
    cout << "Highest rainfall in Month " << idx + 1 << ": " << rain[idx] << endl;
}

void displayLow(double rain[]) {
    int idx = 0;
    for (int i = 1; i < 12; i++)
        if (rain[i] < rain[idx]) idx = i;
    cout << "Lowest rainfall in Month " << idx + 1 << ": " << rain[idx] << endl;
}

int main() {
    double rain[12];
    for (int i = 0; i < 12; i++) {
        cout << "Enter rainfall for month " << i + 1 << ": ";
        cin >> rain[i];
    }

    int choice;
    do {
        cout << "\n1 Display monthly amounts\n";
        cout << "2 Display total amount\n";
        cout << "3 Display average amount\n";
        cout << "4 Display highest amount\n";
        cout << "5 Display lowest amount\n";
        cout << "6 End program\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: displayMonthly(rain); break;
            case 2: displayTotal(rain); break;
            case 3: displayAverage(rain); break;
            case 4: displayHigh(rain); break;
            case 5: displayLow(rain); break;
            case 6: cout << "Program ended.\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 6);

    return 0;
}
