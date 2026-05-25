// 5. University Database
// The university stores information about Person (base), from which Student and Faculty
// are derived. A TeachingAssistant is both a student and faculty.
// • Show how you will avoid multiple copies of the base Person class data when
// TeachingAssistant is created.
// • Allow an external auditing function (not part of these classes) to access private details
// of students.
#include <iostream>
#include <string>
using namespace std;
class Person {
private:
    string name;
    int age;
public:
    Person(string name, int age) : name(name), age(age) {}
    void showPersonInfo() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
protected:
    string getName() const { return name; }
    int getAge() const { return age; }
};
void auditStudent(const class Student&);
class Student : virtual public Person {
private:
    string studentID;
public:
    Student(string name, int age, string id)
        : Person(name, age), studentID(id) {}
    void showStudentInfo() const {
        showPersonInfo();
        cout << "Student ID: " << studentID << endl;
    }
    friend void auditStudent(const Student&);
};
class Faculty : virtual public Person {
private:
    string facultyID;

public:
    Faculty(string name, int age, string id)
        : Person(name, age), facultyID(id) {}

    void showFacultyInfo() const {
        showPersonInfo();
        cout << "Faculty ID: " << facultyID << endl;
    }
};
class TeachingAssistant : public Student, public Faculty {
public:
    TeachingAssistant(string name, int age, string studentID, string facultyID)
        : Person(name, age), Student(name, age, studentID), Faculty(name, age, facultyID) {}
    void showTAInfo() const {
        showPersonInfo();
        cout << "TA is both a student and faculty member.\n";
    }
};
void auditStudent(const Student& s) {
    cout << "[Audit] Accessing private student info:\n";
    cout << "Name: " << s.getName() << ", Age: " << s.getAge() << endl;
    cout << "(Other private student details can be accessed here.)\n";
}
int main() {
    cout << "--- Student ---\n";
    Student stu("Alice", 20, "S123");
    stu.showStudentInfo();
    cout << "\n--- Faculty ---\n";
    Faculty fac("Dr. Bob", 45, "F456");
    fac.showFacultyInfo();
    cout << "\n--- Teaching Assistant ---\n";
    TeachingAssistant ta("Charlie", 25, "S789", "F789");
    ta.showTAInfo();
    cout << "\n--- Auditing Student ---\n";
    auditStudent(stu);
}
