#include <iostream>
#include <string>

using namespace std;
class User {
protected:
    string name;
    string email;

public:
    User(string name, string email) : name(name), email(email) {}

    void displayInfo() const {
        cout << "Name: " << name << ", Email: " << email << endl;
    }
};
class Student : virtual public User {
public:
    Student(string name, string email) : User(name, email) {}

    void takeExam() {
        cout << name << " is taking an exam.\n";
    }
};
class Instructor : virtual public User {
public:
    Instructor(string name, string email) : User(name, email) {}

    void createExam() {
        cout << name << " is creating an exam.\n";
    }
};
class Admin : public Student, public Instructor {
public:
    Admin(string name, string email)
        : User(name, email), Student(name, email), Instructor(name, email) {}

    void manageSystem() {
        cout << name << " is managing the system.\n";
    }
};
int main() {
    cout << "--- Student ---\n";
    Student s("Alice", "alice@student.com");
    s.displayInfo();
    s.takeExam();
    cout << "\n--- Instructor ---\n";
    Instructor i("Bob", "bob@instructor.com");
    i.displayInfo();
    i.createExam();
    cout << "\n--- Admin ---\n";
    Admin a("Carol", "carol@admin.com");
    a.displayInfo();
    a.takeExam();       
    a.createExam();      
    a.manageSystem();    
}
