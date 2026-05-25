#include <bits/stdc++.h>
using namespace std;

int32_t main() {
    ifstream inputFile("C:/Users/sarth/OneDrive/Desktop/sem3/oopsass7/input.txt");

    if (!inputFile.is_open()) {
        cout << "Error: Could not open input.txt" << endl;
        return 1;
    }
    
    ofstream outputFile("C:/Users/sarth/OneDrive/Desktop/sem3/oopsass7/output.txt");
    if (!outputFile.is_open()) {
        cout << "Error: Could not create output.txt" << endl;
        inputFile.close();
        return 1;
    }
    
    string line;
    int lineNumber = 1;
    while (getline(inputFile, line)) {
        outputFile << lineNumber << ": " << line << endl;
        lineNumber++;
    }
    inputFile.close();
    outputFile.close();  
    cout << "File processing completed successfully!" << endl;
    cout << "Total lines processed: " << (lineNumber - 1) << endl;
    
    return 0;
}