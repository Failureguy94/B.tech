#include <iostream>
#include <vector>
using namespace std;
class Friend{
    private:
    int m;
    int n;
    public:
    Friend(int i,int j){
        m=i;
        n=j;
    }
    void Fcount(vector<vector<int>> &v){
        for(int i=0;i<m;i++){
            int ct=0;
            for(int j=0;j<n;j++){
                if(v[i][j]==1){
                    ct++;
                }
            }
            cout << i+1 << "th user has " << ct << " friends"<<endl;
        }
    }
    string c(vector<vector<int>> &v){
        int ex=0;
        // int ex2=4;
        int ct=0;
        int ct1;
        for(int i=0;i<n;i++){
            if(v[ex][i]==0){
                ct++;
            }
        }
        for(int i=n-1;i>=0;i--){
            if(v[ex][i]==0){
                ct1++;
            }
        }
        if(ct==ct1){
            return "true";
        }
        else{
            return "false";
        }
    }
};
int main(){
    int m;
    int n;
    cout << "Enter the number of rows: ";
    cin>> m;
    cout << "Enter the number of column: ";
    cin>> n;
    vector<vector<int>> v(m,vector<int> (n,0));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout << "Enter 0 or 1: ";
            cin>> v[i][j];
        }
    }
    Friend F(m,n);
    F.Fcount(v);
    cout<<  F.c(v)<<endl;
}