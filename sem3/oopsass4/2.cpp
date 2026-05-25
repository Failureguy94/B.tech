#include <iostream>
#include <vector>
using namespace std;
class Fibogrid {
private:
    vector<vector<long long>> v;
    int rows, cols;
    vector<long long> Fibo(int count) {
        vector<long long> fib(count);
        if (count > 0) fib[0] = 0;
        if (count > 1) fib[1] = 1;
        for (int i = 2; i < count; ++i) {
            fib[i] = fib[i - 1] + fib[i - 2];
        }
        return fib;
    }
public:
    Fibogrid() : rows(1), cols(1) {
        v = {{0}};
    }
    Fibogrid(int r, int c) : rows(r), cols(c) {
        int total = rows * cols;
        vector<long long> fib = Fibo(total);
        v.resize(rows, vector<long long>(cols));
        int idx = 0;
        for (int i = 0; i < rows; ++i)
            for (int j = 0; j < cols; ++j)
                v[i][j] = fib[idx++];
    }
    long long sumBorderElements() {
        long long sum = 0;
        for (int j = 0; j < cols; ++j) {
            sum += v[0][j];
            if (rows > 1) sum += v[rows - 1][j];
        }
        for (int i = 1; i < rows - 1; ++i) {
            sum += v[i][0];
            if (cols > 1) sum += v[i][cols - 1];
        }
        return sum;
    }
    void printv() {
        for (const auto& row : v) {
            for (auto val : row)
                cout << val << " ";
            cout << endl;
        }
    }
};
int main() {
    Fibogrid grid(4, 5);
    grid.printv();
    cout << "Sum of border elements: " << grid.sumBorderElements() << endl;
    Fibogrid normal_grid;
    normal_grid.printv();
    cout << "Sum of border elements (default): " << normal_grid.sumBorderElements() << endl;
    return 0;
}
