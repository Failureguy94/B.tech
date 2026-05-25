#include <iostream>
using namespace std;
class SpiralPrimeMatrix {
private:
    int **matrix;
    int N;
    bool isPrime(int num) {
        if (num < 2) return false;
        for (int i = 2; i * i <= num; ++i)
            if (num % i == 0) return false;
        return true;
    }
    int nextPrime(int start) {
        while (!isPrime(start)) ++start;
        return start;
    }
    void fillSpiral() {
        int top = 0, bottom = N - 1;
        int left = 0, right = N - 1;
        int prime = 2;
        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; ++j) {
                prime = nextPrime(prime);
                matrix[top][j] = prime++;
            }
            top++;
            for (int i = top; i <= bottom; ++i) {
                prime = nextPrime(prime);
                matrix[i][right] = prime++;
            }
            right--;
            if (top <= bottom) {
                for (int j = right; j >= left; --j) {
                    prime = nextPrime(prime);
                    matrix[bottom][j] = prime++;
                }
                bottom--;
            }
            if (left <= right) {
                for (int i = bottom; i >= top; --i) {
                    prime = nextPrime(prime);
                    matrix[i][left] = prime++;
                }
                left++;
            }
        }
    }

public:
    SpiralPrimeMatrix() {
        N = 1;
        matrix = new int*[N];
        matrix[0] = new int[N];
        matrix[0][0] = 2;
    }

    SpiralPrimeMatrix(int n) {
        if (n % 2 == 0) {
            cout << "N must be odd!" << endl;
            exit(1);
        }
        N = n;
        matrix = new int*[N];
        for (int i = 0; i < N; ++i)
            matrix[i] = new int[N];
        fillSpiral();
    }
    int diagonalSum() {
        int sum = 0;
        for (int i = 0; i < N; ++i) {
            sum += matrix[i][i];        
            sum += matrix[i][N - 1 - i];
        }
        if (N % 2 == 1) {
            sum -= matrix[N / 2][N / 2];
        }
        return sum;
    }

    ~SpiralPrimeMatrix() {
        for (int i = 0; i < N; ++i)
            delete[] matrix[i];
        delete[] matrix;
        cout << "Destructor called" << endl;
    }
    void printMatrix() {
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < N; ++j) {
                cout << matrix[i][j] << "\t";
            }
            cout << endl;
        }
    }
};
int main() {
    SpiralPrimeMatrix spm(5);
    spm.printMatrix();
    cout << "Diagonal sum: " << spm.diagonalSum() << endl;
    return 0;
}
