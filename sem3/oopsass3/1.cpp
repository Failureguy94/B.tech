#include <iostream>
#include <string>
using namespace std;
// Template :https://github.com/Failureguy94/Template-for-Competitive-Programming
class Train{
    private:
    string name;
    int d;
    public:
    Train(string n,int di){
      name=n;
      d=di;
    }
    void display(){
cout << "The Train name: "<<name<<endl;
cout <<"THE Dist travlled:" << d<<endl;
    }
};
int main() {
int dist;
string name;
cout << "Enter the name: ";
cin>> name;
cout <<" ENter the dist: ";
cin>> dist;
    Train t(name,dist);
    t.display();

    return 0;
}