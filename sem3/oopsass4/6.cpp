#include <iostream>
using namespace std;
class NumberFrequencyAnalyzer {
private:
    int start, end;
    int freq[10];
    void analyze() {
        for (int i = 0; i < 10; ++i)
            freq[i] = 0;
        for (int num = start; num <= end; ++num) {
            int temp = num;
            if (temp == 0) {
                freq[0]++;
            }
            while (temp > 0) {
                int d = temp % 10;
                freq[d]++;
                temp /= 10;
            }
        }
    }
public:
    NumberFrequencyAnalyzer() {
        start = 1;
        end = 9;
        analyze();
    }
    NumberFrequencyAnalyzer(int s, int e) {
        start = s;
        end = e;
        analyze();
    }
    int mostFrequentDigit() {
        int maxFreq = freq[0];
        int digit = 0;
        for (int i = 1; i < 10; ++i) {
            if (freq[i] > maxFreq) {
                maxFreq = freq[i];
                digit = i;
            }
        }
        return digit;
    }
};
int main() {
    NumberFrequencyAnalyzer nfa(10, 99);
    cout << "Most frequent digit: " << nfa.mostFrequentDigit() << endl;
    return 0;
}