#include<iostream>
#include<string.h>
using namespace std;
class Employee{
    private:
    int id;
    string name;
    int salary;
    public:
    void display(){
        cout << "The name  of this great and dumb employee is "<< name<<endl;
          cout << "The Id of " << name << "is "<< id<<endl; 
        cout << "The Salary of " << name << "is" << salary<<endl;
    }
    void  getdata(){
        cout << "Enter the name: ";
        cin >> name;
        cout << "Enter the id: ";
        cin >> id;
        cout << "Enter the salary: ";
        cin >> salary;
    }
};
class Calculator{
    public:
    int a;
    int b;
    public:
    int add(int a,int b){
        return a+b;
    }
    int divide(int a,int b){
        if(b==0) return -1;
        return a/b;
    }
    int multiply(int a,int b){
        return a*b;
    }
    int exit(int a,int b){
        if(!a && !b){
            return -23;
        }
    }
    void getdata(){
        cout << "Enter the a: ";
        cin >> Calculator:: a;
        cout << "Enter the b: ";
        cin >> Calculator :: b;
    }

};
int main() {
//    Employee emp;
//    emp.getdata(); 
//    emp.display();
Calculator Calc;
Calc.getdata();
cout << Calc.add(Calc.a,Calc.b)<<endl;
cout << Calc.divide(Calc.a,Calc.b)<<endl;
cout << Calc.multiply(Calc.a,Calc.b)<<endl;
cout << Calc.exit(0,0)<<endl;
    return 0;
}