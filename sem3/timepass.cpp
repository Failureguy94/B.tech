#include<iostream>
using namespace std;
// void show(char c);
// void show(int d);
void show(char c){
    cout << "Character "<<endl;
}
void show(int d){
    cout << "Double"<<endl;
}
int main(){
    show('A');
    show(12);
    // show(20.5);
}
