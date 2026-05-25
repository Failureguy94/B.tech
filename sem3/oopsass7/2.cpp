#include <bits/stdc++.h>
using namespace std;
int main() {
    ifstream i("C:/Users/sarth/OneDrive/Desktop/sem3/oopsass7/data.txt");
    if (!i.is_open()) { cout << "Error: Cannot open data.txt\n"; return 1; }
    string s, t;
    long long l = 0, w = 0, c = 0;
    while (getline(i, s)) {
        l++;
        c += s.length();           
        stringstream ss(s);
        while (ss >> t){
         w++;
        }
    }
    i.close();
    cout << "Total Characters: " << c << "\n";
    cout << "Total Words: " << w << "\n";
    cout << "Total Lines: " << l << "\n";
    return 0;
}