#include <iostream>
using namespace std;
class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) {
        name = n;
        age = a;
    }
    virtual void displayPersonInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
class StudentData : public Person {
    string studentID;
    string major;
public:
    StudentData(string n, int a, string id, string m) : Person(n,a) {
        studentID = id;
        major = m;
    }
    void displayStudentInfo() {
        cout << "Name: " << name << ", Age: " << age 
             << ", Student ID: " << studentID 
             << ", Major: " << major << endl;
    }
    void displayPersonInfo() override {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
int main() {
    StudentData s("Sarthak", 20, "BT24CSE158", "CSE");
    s.displayPersonInfo();
    s.displayStudentInfo();
    return 0;
}
