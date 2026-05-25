#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <string>
#include <limits>
#include <chrono>
#include <ctime>
#include <sstream>
using namespace std;

class Student {
    int rollNumber;
    string fullName;
    float marks;
public:
    Student() : rollNumber(0), fullName(), marks(0.0f) {}
    Student(int roll, const string &name, float m) : rollNumber(roll), fullName(name), marks(m) {}

    int getRoll() const { return rollNumber; }
    const string &getName() const { return fullName; }
    float getMarks() const { return marks; }

    void inputFromConsole() {
        cout << "Enter Roll Number: ";
        while (!(cin >> rollNumber)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid roll. Enter an integer: ";
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter Full Name: ";
        getline(cin, fullName);

        cout << "Enter Marks: ";
        while (!(cin >> marks)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid marks. Enter a number: ";
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    void display() const {
        cout << left << setw(10) << rollNumber
             << setw(30) << fullName
             << setw(8) << marks << '\n';
    }

    void saveToStream(ofstream &out) const {
        out << rollNumber << '|' << fullName << '|' << marks << '\n';
    }

    static bool parseFromLine(const string &line, Student &outStudent) {
        if (line.empty()) return false;
        size_t p1 = line.find('|');
        if (p1 == string::npos) return false;
        size_t p2 = line.find('|', p1 + 1);
        if (p2 == string::npos) return false;
        try {
            int r = stoi(line.substr(0, p1));
            string n = line.substr(p1 + 1, p2 - p1 - 1);
            float m = stof(line.substr(p2 + 1));
            outStudent = Student(r, n, m);
            return true;
        } catch (...) {
            return false;
        }
    }
};

class StudentDatabase {
    vector<Student> students;
    string filePath;
    ofstream logOut;

    void persistAll() {
        ofstream out(filePath, ios::trunc);
        if (!out) {
            writeLog("ERROR: cannot write to " + filePath);
            cout << "Error: cannot write to " << filePath << '\n';
            return;
        }
        for (const auto &s : students) s.saveToStream(out);
        writeLog("Persisted all records to " + filePath);
    }

    void writeLog(const string &msg) {
        if (!logOut.is_open()) return;
        auto now = chrono::system_clock::now();
        time_t t = chrono::system_clock::to_time_t(now);
        struct tm tm_buf;
#if defined(_MSC_VER)
        localtime_s(&tm_buf, &t);
        logOut << put_time(&tm_buf, "%Y-%m-%d %H:%M:%S");
#else
        tm *ptm = localtime(&t);
        logOut << put_time(ptm, "%Y-%m-%d %H:%M:%S");
#endif
        logOut << " - " << msg << '\n';
        logOut.flush();
    }

public:
    StudentDatabase(const string &path) : filePath(path), logOut("logs.txt", ios::app) {
        if (!logOut) {
            cout << "Warning: cannot open logs.txt for writing\n";
        } else {
            writeLog("Program started; using data file: " + filePath);
        }
    }

    ~StudentDatabase() {
        writeLog("Program exiting");
        if (logOut.is_open()) logOut.close();
    }

    void loadFromFile() {
        students.clear();
        ifstream in(filePath);
        if (!in) {
            writeLog("No data file found (" + filePath + "), starting with empty DB");
            return;
        }
        string line;
        int loaded = 0;
        while (getline(in, line)) {
            Student s;
            if (Student::parseFromLine(line, s)) {
                students.push_back(s);
                ++loaded;
            }
        }
        writeLog("Loaded " + to_string(loaded) + " records from " + filePath);
    }

    void addStudents() {
        loadFromFile();
        int count;
        cout << "How many students to add? ";
        while (!(cin >> count) || count <= 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter a positive integer: ";
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        ofstream out(filePath, ios::app);
        if (!out) {
            writeLog("ERROR: cannot open file for appending: " + filePath);
            cout << "Error: cannot open file for appending: " << filePath << '\n';
            return;
        }

        int actuallyAdded = 0;
        for (int i = 0; i < count; ++i) {
            cout << "\nStudent " << (i + 1) << ":\n";
            Student s;
            s.inputFromConsole();

            bool duplicate = false;
            for (const auto &ex : students) {
                if (ex.getRoll() == s.getRoll()) { duplicate = true; break; }
            }
            if (duplicate) {
                string msg = "Skipped add: duplicate roll " + to_string(s.getRoll());
                writeLog(msg);
                cout << "Roll number " << s.getRoll() << " already exists. Skipping.\n";
                continue;
            }
            students.push_back(s);
            s.saveToStream(out);
            ++actuallyAdded;
            {
                ostringstream oss;
                oss << "Added student roll=" << s.getRoll() << ", name=\"" << s.getName() << "\", marks=" << s.getMarks();
                writeLog(oss.str());
            }
        }
        out.close();
        writeLog("Finished addStudents; requested=" + to_string(count) + ", added=" + to_string(actuallyAdded));
        cout << "\nFinished adding students.\n";
    }

    void displayAll() {
        loadFromFile();
        if (students.empty()) {
            cout << "No records to display.\n";
            writeLog("DisplayAll: no records");
            return;
        }
        cout << left << setw(10) << "Roll" << setw(30) << "Name" << setw(8) << "Marks" << '\n';
        cout << string(50, '-') << '\n';
        for (const auto &s : students) s.display();
        writeLog("Displayed " + to_string(students.size()) + " records to console");
    }

    void sortByMarksDesc() {
        loadFromFile();
        if (students.empty()) {
            cout << "No records to sort.\n";
            writeLog("SortByMarksDesc: no records");
            return;
        }
        sort(students.begin(), students.end(), [](const Student &a, const Student &b) {
            return a.getMarks() > b.getMarks();
        });
        persistAll();
        writeLog("Sorted records by marks descending");
        cout << "Records sorted by marks (descending) and file updated.\n";
    }

    void searchByRoll() {
        loadFromFile();
        if (students.empty()) {
            cout << "No records available.\n";
            writeLog("SearchByRoll: no records");
            return;
        }
        sort(students.begin(), students.end(), [](const Student &a, const Student &b) {
            return a.getRoll() < b.getRoll();
        });

        int key;
        cout << "Enter roll number to search: ";
        while (!(cin >> key)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter an integer roll number: ";
        }

        auto it = lower_bound(students.begin(), students.end(), key, [](const Student &s, int value) {
            return s.getRoll() < value;
        });

        if (it != students.end() && it->getRoll() == key) {
            cout << "\nRecord found:\n";
            cout << left << setw(10) << "Roll" << setw(30) << "Name" << setw(8) << "Marks" << '\n';
            cout << string(50, '-') << '\n';
            it->display();
            ostringstream oss;
            oss << "SearchByRoll: found roll=" << key;
            writeLog(oss.str());
        } else {
            cout << "No record found with roll " << key << ".\n";
            writeLog("SearchByRoll: not found roll=" + to_string(key));
        }
    }

    void updateByRoll() {
        loadFromFile();
        if (students.empty()) { cout << "No records available.\n"; writeLog("UpdateByRoll: no records"); return; }

        int key;
        cout << "Enter roll number to update: ";
        while (!(cin >> key)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter an integer roll number: ";
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        for (auto &s : students) {
            if (s.getRoll() == key) {
                cout << "Current record:\n";
                cout << left << setw(10) << "Roll" << setw(30) << "Name" << setw(8) << "Marks" << '\n';
                cout << string(50, '-') << '\n';
                s.display();

                cout << "\nEnter new details:\n";
                Student tmp;
                tmp.inputFromConsole();
                if (tmp.getRoll() != key) {
                    for (const auto &other : students) {
                        if (other.getRoll() == tmp.getRoll()) {
                            cout << "Roll " << tmp.getRoll() << " already exists. Update cancelled.\n";
                            writeLog("Update cancelled: target roll already exists (" + to_string(tmp.getRoll()) + ")");
                            return;
                        }
                    }
                }
                s = tmp;
                persistAll();
                writeLog("Updated record roll=" + to_string(key) + " -> roll=" + to_string(s.getRoll()));
                cout << "Record updated.\n";
                return;
            }
        }
        cout << "Roll number " << key << " not found.\n";
        writeLog("UpdateByRoll: not found roll=" + to_string(key));
    }

    void deleteByRoll() {
        loadFromFile();
        if (students.empty()) { cout << "No records available.\n"; writeLog("DeleteByRoll: no records"); return; }

        int key;
        cout << "Enter roll number to delete: ";
        while (!(cin >> key)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter an integer roll number: ";
        }

        auto oldSize = students.size();
        auto it = remove_if(students.begin(), students.end(), [key](const Student &s) {
            return s.getRoll() == key;
        });

        if (it == students.end() || oldSize == students.size()) {
            cout << "Roll number " << key << " not found.\n";
            writeLog("DeleteByRoll: not found roll=" + to_string(key));
            return;
        }

        students.erase(it, students.end());
        persistAll();
        writeLog("Deleted record roll=" + to_string(key));
        cout << "Record deleted (if it existed) and file updated.\n";
    }
};

int main() {
    StudentDatabase db("students.txt");
    int choice = 0;

    while (true) {
        cout << "\nStudent Database Menu\n"
             << "1. Add Students\n"
             << "2. Load & Display All\n"
             << "3. Sort by Marks (Descending)\n"
             << "4. Search by Roll Number\n"
             << "5. Update by Roll Number\n"
             << "6. Delete by Roll Number\n"
             << "7. Exit\n"
             << "Choose an option: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number between 1 and 7.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1: db.addStudents(); break;
            case 2: db.displayAll(); break;
            case 3: db.sortByMarksDesc(); break;
            case 4: db.searchByRoll(); break;
            case 5: db.updateByRoll(); break;
            case 6: db.deleteByRoll(); break;
            case 7: cout << "Goodbye.\n"; return 0;
            default: cout << "Invalid choice. Enter 1..7.\n"; break;
        }
    }
}