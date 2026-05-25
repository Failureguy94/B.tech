#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include <set>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;
class WordFrequencyAnalyzer {
    string inputFile, outputFile, stopwordFile;
    map<string, int> freq;
    set<string> stopwords;
    string cleanWord(const string &word) {
        string result;
        for (char c : word) {
            if (isalpha(c)) result += tolower(c);
        }
        return result;
    }
public:
    void getFilenames() {
        cout << "Enter input file name: ";
        cin >> inputFile;
        cout << "Enter output file name: ";
        cin >> outputFile;
        cout << "Enter stopword file name: ";
        cin >> stopwordFile;
    }

    void loadStopwords() {
        ifstream in(stopwordFile);
        if (!in) {
            cout << "Error: Could not open stopword file: " << stopwordFile << endl;
            exit(1);
        }
        string word;
        while (in >> word) {
            for (auto &c : word) c = tolower(c);
            stopwords.insert(word);
        }
        in.close();
    }
    void processFile() {
        ifstream in(inputFile);
        if (!in) {
            cout << "Error: Cannot open input file: " << inputFile << endl;
            exit(1);
        }
        string line, word;
        while (getline(in, line)) {
            stringstream ss(line);
            while (ss >> word) {
                word = cleanWord(word);
                if (!word.empty() && stopwords.find(word) == stopwords.end())
                    freq[word]++;
            }
        }
        in.close();
    }
    void saveResults() {
        vector<pair<string, int>> sorted(freq.begin(), freq.end());
        sort(sorted.begin(), sorted.end(), [](auto &a, auto &b) {
            return a.second > b.second;
        });
        ofstream out(outputFile);
        if (!out) {
            cout << "Error: Cannot open output file: " << outputFile << endl;
            exit(1);
        }
        for (auto &p : sorted)
            out << p.first << " " << p.second << endl;

        out.close();

        cout << "\nTop 10 most frequent words:\n";
        int count = 0;
        for (auto &p : sorted) {
            if (count++ == 10) break;
            cout << p.first << " - " << p.second << endl;
        }

        cout << "\nAll results saved to " << outputFile << endl;
    }
};

int main() {
    WordFrequencyAnalyzer analyzer;
    analyzer.getFilenames();
    analyzer.loadStopwords();
    analyzer.processFile();
    analyzer.saveResults();
    return 0;
}
