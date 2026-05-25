// If we use one common interface which i didnt saw earlier beacause i didnt wered my glasses so it is quite easy just inherit as virtual 
#include <iostream>
#include <vector>
using namespace std;

vector<pair<string, int>> v(10);
int ct = 0;

class PersonOld {
private:
    string d;
    int week;

public:
    PersonOld(int h, string x) {
        d = x;
        week = h;
    }
    void addworkload() {
        v[ct].first = d;
        if (d == "Student") {
            v[ct].second = week * 25;
        } else if (d == "Professor") {
            v[ct].second = week * 40;
        } else if (d == "Staff") {
            v[ct].second = week * 35;
        } else {
            cout << "Invalid Category has been entered......\n";
            v[ct].second = -1;
        }
        ct++;
    }
};

class Person {
protected:
    int weeks;
public:
    Person(int w) : weeks(w) {}
    virtual int addWorkload() = 0;
    virtual string getRole() = 0;
    virtual ~Person() {}
};

class Student : public Person {
public:
    Student(int w) : Person(w) {}
    int addWorkload() override {
        return weeks * 25;
    }
    string getRole() override {
        return "Student";
    }
};

class Professor : public Person {
public:
    Professor(int w) : Person(w) {}
    int addWorkload() override {
        return weeks * 40;
    }
    string getRole() override {
        return "Professor";
    }
};

class Staff : public Person {
public:
    Staff(int w) : Person(w) {}
    int addWorkload() override {
        return weeks * 35;
    }
    string getRole() override {
        return "Staff";
    }
};

int main() {
    int n;
    cout << "Enter the number of entries: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        int h;
        string s;
        cout << "Enter the week: ";
        cin >> h;
        cout << "Enter the category: ";
        cin >> s;
        PersonOld t(h, s);
        t.addworkload();
    }

    for (int i = 0; i < ct; i++) {
        if (v[i].second != -1)
            cout << v[i].first << " has a workload of: " << v[i].second << " hours" << endl;
    }
    vector<Person*> people;

    for (int i = 0; i < n; ++i) {
        int w;
        string role;
        cout << "Enter the number of weeks: ";
        cin >> w;
        cout << "Enter the category: ";
        cin >> role;
        Person* p = nullptr;
        if (role == "Student") {
            p = new Student(w);
        } else if (role == "Professor") {
            p = new Professor(w);
        } else if (role == "Staff") {
            p = new Staff(w);
        } else {
            cout << "Invalid category entered." << endl;
            continue;
        }
        people.push_back(p);
    }
    for (Person* p : people) {
        cout << p->getRole() << " has a workload of: " << p->addWorkload() << " hours" << endl;
    }
    for (Person* p : people) {
        delete p;
    }
}
// #include <iostream>
// #include <vector>
// using namespace std;
// vector<pair<string,int>> v(10);
// int ct=0;
// class Person{
//     private:
//     string d;
//     int week;
//     public:
//     Person(int h,string x){
//         d=x;
//         week=h;
//     }
//     void addworkload(){
//         v[ct].first=d;
//         if(d=="Student"){
//            v[ct].second=week*25;
//         }
//         else if(d=="Professor"){
//             v[ct].second=week*40;
//         }
//         else if(d=="Staff"){
//             v[ct].second=week*35;
//         }
//         else{
//             cout << "Invalid Category has been entered......";
//             v[ct].second=-1;
//         }
//         ct++;
//     }
// };

// int main(){
//     int n;
//     cout << "Enter the nnumber of entry";
//     cin>> n;
//     for(int i=0;i<n;i++){
//     int h;
//     cout << "Enter the week: ";
//     cin>>h;
//     cout << "Enter the category: ";
//     string s;
//     cin>> s;
//     Person t(n,s);
//     t.addworkload();
//     }
//     for(int i=0;i<ct;i++){
//         cout <<  v[i].first<<"has a workload of:" << v[i].second<<"hour"<<endl;
//     }
// }
// -------------------------------------------------------------------------------->

