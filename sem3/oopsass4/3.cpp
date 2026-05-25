#include <iostream>
using namespace std;
class PascalTriangle {
private:
    int rows;

public:
    PascalTriangle() {
        rows = 1;
    }
    PascalTriangle(int n) {
        rows = n;
    }
    int nCr(int n, int k) {
        long long result = 1;
        if (k > n - k) k = n - k;
        for(int i = 0; i < k; ++i) {
            result = result * (n - i);
            result = result / (i + 1);
        }
        return (int)result;
    }
    int sum(int k) {
        if (k >= rows || k < 0) {
            cout << "Invalid row index\n";
            return -1;
        }
        int sum = 1;
        int val = 1;
        for (int i = 1; i <= k; ++i) {
            val = val * (k - i + 1) / i;
            sum += val;
        }
        return sum;
    }
    ~PascalTriangle() {
        cout << "Destructor called" << endl;
    }
};
int main() {
    PascalTriangle p(5);
    for (int i = 0; i < 5; ++i) {
        cout << "Sum of row " << i << ": " << p.sum(i) << endl;
    }
cout << "------------------------------------------------------------"<<endl;
    PascalTriangle p2;
    cout << "Sum of row 0: " << p2.sum(0) << endl;

    return 0;
}
