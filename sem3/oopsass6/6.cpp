// 6. Problem Statement:
// Create a program that models employees in a company. The company has different
// types of employees such as Employee, Manager, and Engineer. Use inheritance to
// model these relationships.
// Class Descriptions:
// 1. Base Class: Employee
// • Attributes:
// • name (string): The name of the employee.
// • id (int): The ID of the employee.
// • salary (float): The salary of the employee.
// • Methods:
// • displayInfo(): Display the employee's name, ID, and salary.
// • calculateAnnualSalary(): Return the annual salary of the employee (12
// times the monthly salary).
// 2. Derived Class: Manager (Inherits from Employee)
// • Additional Attributes:
// • department (string): The department managed by the manager.
// • bonus (float): The annual bonus of the manager.
// • Methods:
// • Override the displayInfo() method to include department and bonus
// details.
// • calculateTotalCompensation(): Return the total annual compensation
// (annual salary + bonus).

// 3. Derived Class: Engineer (Inherits from Employee)
// • Additional Attributes:
// • specialization (string): The field of specialization (e.g., software,
// mechanical, etc.).
// • projectCount (int): The number of projects the engineer is working on.
// • Methods:
// • Override the displayInfo() method to include specialization and project
// count details.
// • calculateProjectBonus(): Return the total bonus based on the number of
// projects (assume each project adds a fixed amount to the bonus).
#include <iostream>
#include <string>
using namespace std;
class Employee {
protected:
    string name;
    int id;
    float salary;
public:
    Employee(string n, int i, float s) : name(n), id(i), salary(s) {}
    virtual void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: $" << salary << endl;
    }
    float calculateAnnualSalary() {
        return salary * 12;
    }
};
class Manager : public Employee {
protected:
    string department;
    float bonus;
public:
    Manager(string n, int i, float s, string d, float b)
        : Employee(n, i, s), department(d), bonus(b) {}
    void displayInfo() override {
        Employee::displayInfo();
        cout << "Department: " << department << endl;
        cout << "Bonus: $" << bonus << endl;
    }
    float calculateTotalCompensation() {
        return calculateAnnualSalary() + bonus;
    }
};
class Engineer : public Employee {
protected:
    string specialization;
    int projectCount;
    float bonusPerProject = 1000;
public:
    Engineer(string n, int i, float s, string spec, int pc)
        : Employee(n, i, s), specialization(spec), projectCount(pc) {}
    void displayInfo() override {
        Employee::displayInfo();
        cout << "Specialization: " << specialization << endl;
        cout << "Projects: " << projectCount << endl;
    }
    float calculateProjectBonus() {
        return projectCount * bonusPerProject;
    }
};
int main() {
    Employee e("Alice", 101, 3000);
    Manager m("Bob", 102, 5000, "HR", 10000);
    Engineer eng("Charlie", 103, 4000, "Software", 5);
    cout << "Employee" << endl;
    e.displayInfo();
    cout << "Annual Salary: $" << e.calculateAnnualSalary() << endl << endl;
    cout << "Manager" << endl;
    m.displayInfo();
    cout << "Annual Salary: $" << m.calculateAnnualSalary() << endl;
    cout << "Total Compensation: $" << m.calculateTotalCompensation() << endl << endl;
    cout << "Engineer" << endl;
    eng.displayInfo();
    cout << "Annual Salary: $" << eng.calculateAnnualSalary() << endl;
    cout << "Project Bonus: $" << eng.calculateProjectBonus() << endl;
}