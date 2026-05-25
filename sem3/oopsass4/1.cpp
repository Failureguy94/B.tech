#include <iostream>
#include <vector>

using namespace std;

class Prime {
private:
    vector<vector<int>> matrix;
    int rows, cols;
    vector<int> primes;
    void prime() {
        const int N = 100000;
        vector<bool> is_prime(N + 1, true);
        is_prime[0] = is_prime[1] = false;

        for (int i = 2; i * i <= N; ++i) {
            if (is_prime[i]) {
                for (int j = i * i; j <= N; j += i) {
                    is_prime[j] = false;
                }
            }
        }
        for (int i = 2; i <= N; ++i) {
            if (is_prime[i]) {
                primes.push_back(i);
            }
        }
    }

public:
    Prime() : rows(1), cols(1) {
        prime();
        matrix = {{primes[0]}};
    }
    Prime(int r, int c) : rows(r), cols(c) {
        prime();
        int total = rows * cols;

        if ((int)primes.size() < total) {
            cerr << "Not enough primes generated!" << endl;
            return;
        }

        matrix.resize(rows, vector<int>(cols, 0));
        int idx = 0;
        for (int i = 0; i < rows; ++i)
            for (int j = 0; j < cols; ++j)
                matrix[i][j] = primes[idx++];
    }
    int sumDiagonalPrimes() {
        int sum = 0;
        for (int i = 0; i < min(rows, cols); ++i) {
            sum += matrix[i][i];            
            sum += matrix[i][cols - 1 - i];     
        }
        if (rows == cols && rows % 2 == 1) {
            sum -= matrix[rows/2][cols/2];
        }

        return sum;
    }
    ~Prime() {
        cout << "Destructor called" << endl;
    }
    void printMatrix() {
        for (const auto& row : matrix) {
            for (int val : row)
                cout << val << " ";
            cout << endl;
        }
    }
};


int main() {
    int n,m;
    cout <<  "Enter the row size: ";
    cin>>m;
    cout << "Enter the column size: ";
    cin>>n;
    Prime pm(m,n);
    pm.printMatrix();
    cout << "Diagonal prime sum: " << pm.sumDiagonalPrimes() << endl;

    Prime pm2;
    pm2.printMatrix();
    cout << "Diagonal prime sum: " << pm2.sumDiagonalPrimes() << endl;

    return 0;
}

