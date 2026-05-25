#include <iostream>
#include <cstring>
using namespace std;
class StringPattern {
private:
    char str[101];

public:
    StringPattern() {
        strcpy(str, "abc");
    }
    StringPattern(char* input) {
        int i = 0;
        while (input[i] != '\0' && i < 100) {
            str[i] = input[i];
            i++;
        }
        str[i] = '\0';
    }
    void printWavePattern() {
        for (int i = 0; str[i] != '\0'; i += 2)
            cout << str[i];
        cout << endl;
        for (int i = 1; str[i] != '\0'; i += 2)
            cout << str[i];
        cout << endl;
    }
};
int main() {
    StringPattern sp("helloWorld");
    sp.printWavePattern();
    StringPattern sp2;
    sp2.printWavePattern();
    return 0;
}
