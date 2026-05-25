#include <iostream>
using namespace std;
class DigitalRootMatrix {
private:
    int **matrix;
    int rows, cols;
    int digitalRoot(int num) {
        while (num > 9) {
            int sum = 0;
            while (num > 0) {
                sum += num % 10;
                num /= 10;
            }
            num = sum;
        }
        return num;
    }
public:
    DigitalRootMatrix() {
        rows = 1;
        cols = 1;
        matrix = new int*[rows];
        matrix[0] = new int[cols];
        matrix[0][0] = 1;
    }
    DigitalRootMatrix(int r, int c) {
        rows = r;
        cols = c;
        matrix = new int*[rows];
        int val = 1;
        for (int i = 0; i < rows; ++i) {
            matrix[i] = new int[cols];
            for (int j = 0; j < cols; ++j) {
                matrix[i][j] = digitalRoot(val++);
            }
        }
    }
    int sumOfAll() {
        int sum = 0;
        for (int i = 0; i < rows; ++i)
            for (int j = 0; j < cols; ++j)
                sum += matrix[i][j];
        return sum;
    }

    ~DigitalRootMatrix() {
        for (int i = 0; i < rows; ++i)
            delete[] matrix[i];
        delete[] matrix;
        cout << "Destructor called" << endl;
    }
};
int main() {
    DigitalRootMatrix drm(3, 4);
    cout << "Sum of all digital roots: " << drm.sumOfAll() << endl;
    return 0;
}
