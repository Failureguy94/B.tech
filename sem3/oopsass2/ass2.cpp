#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class Student {
    string name;
    int rollNo;
    float marks1, marks2, marks3;
public:
    Student(string n, int r, float m1, float m2, float m3) {
        name = n; rollNo = r; marks1 = m1; marks2 = m2; marks3 = m3;
    }
    float percentage() {
        return (marks1 + marks2 + marks3) / 3.0;
    }
    void printDetails() {
        float percent = percentage();
        char grade;
        if (percent >= 90) grade = 'A';
        else if (percent >= 80) grade = 'B';
        else if (percent >= 70) grade = 'C';
        else if (percent >= 60) grade = 'D';
        else grade = 'F';
        cout << name << " " << rollNo << " " << percent << "%Grade: " << grade << "\n";
    }
};

class Customer {
    string customerName;
    int customerID;
    float unitsConsumed;
public:
    void acceptDetails(string n, int id, float units) {
        customerName = n; customerID = id; unitsConsumed = units;
    }
    void calculateBill() {
        float billAmount;
        if (unitsConsumed <= 100) billAmount = unitsConsumed * 1.5;
        else if (unitsConsumed <= 300) billAmount = 100 * 1.5 + (unitsConsumed - 100) * 2.5;
        else billAmount = 100 * 1.5 + 200 * 2.5 + (unitsConsumed - 300) * 4.0;
        cout << customerName << " " << customerID << " Bill: ₹" << billAmount << "\n";
    }
};

class Employee {
    string employeeName;
    int employeeID;
    float salary;
    int yearsOfService;
public:
    void inputDetails(string n, int id, float sal, int years) {
        employeeName = n; employeeID = id; salary = sal; yearsOfService = years;
    }
    void calculateBonus() {
        float bonusAmount;
        if (yearsOfService >= 10) bonusAmount = 0.15 * salary;
        else if (yearsOfService >= 5) bonusAmount = 0.10 * salary;
        else bonusAmount = 0.05 * salary;
        cout << employeeName << " " << employeeID << " Bonus: ₹" << bonusAmount << "\n";
    }
};

class NumberCheck {
    int number;
public:
    void acceptNumber(int num) {
        number = num;
    }
    void checkNumber() {
        if (number > 0) cout << "Positive ";
        else if (number < 0) cout << "Negative ";
        else cout << "Zero ";
        if (number % 2 == 0) cout << "Even\n";
        else cout << "Odd\n";
    }
};

class Voter {
    string name;
    int age;
    string citizenship;
public:
    void inputDetails(string n, int a, string c) {
        name = n; age = a; citizenship = c;
        for (auto &ch : citizenship) ch = tolower(ch);
    }
    void checkEligibility() {
        if (age >= 18 && citizenship == "india")
            cout << "Eligible to vote\n";
        else
            cout << "Not eligible to vote\n";
    }
};

int main() {
    Student student("Alice", 1, 95, 88, 92);
    student.printDetails();

    Customer customer;
    customer.acceptDetails("Bob", 101, 350);
    customer.calculateBill();

    Employee employee;
    employee.inputDetails("Charlie", 201, 50000, 7);
    employee.calculateBonus();

    NumberCheck numberCheck;
    numberCheck.acceptNumber(-4);
    numberCheck.checkNumber();

    Voter voter;
    voter.inputDetails("David", 20, "India");
    voter.checkEligibility();

    return 0;
}
