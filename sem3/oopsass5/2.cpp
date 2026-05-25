#include <iostream>
#include <cmath>
using namespace std;
class LoanCalculator {
public:
    double calculateEMI(double amount, float rate, int tenureYears) {
        float R = rate / (12 * 100);
        int N = tenureYears * 12;
        return (amount * R * pow(1 + R, N)) / (pow(1 + R, N) - 1);
    }
    double calculateEMI(double amount, int tenureYears) {
        float rate = 7.5;
        float R = rate / (12 * 100);
        int N = tenureYears * 12;
        return (amount * R * pow(1 + R, N)) / (pow(1 + R, N) - 1);
    }
    double calculateEMI(double amount, float rate, int tenureYears, double processingFee) {
        amount += processingFee;
        float R = rate / (12 * 100);
        int N = tenureYears * 12;
        return (amount * R * pow(1 + R, N)) / (pow(1 + R, N) - 1);
    }
};

int main() {
    LoanCalculator lc;
    double amount, fee;
    float rate;
    int tenure;
    cout << "Home Loan\nEnter amount, rate (%), tenure (years): ";
    cin >> amount >> rate >> tenure;
    cout << "EMI: " << lc.calculateEMI(amount, rate, tenure) << "\n\n";
    cout << "Car Loan\nEnter amount and tenure (years): ";
    cin >> amount >> tenure;
    cout << "EMI: " << lc.calculateEMI(amount, tenure) << "\n\n";
    cout << "Personal Loan with Processing Fee\nEnter amount, rate (%), tenure, fee: ";
    cin >> amount >> rate >> tenure >> fee;
    cout << "EMI: " << lc.calculateEMI(amount, rate, tenure, fee) << "\n";
    return 0;
}
