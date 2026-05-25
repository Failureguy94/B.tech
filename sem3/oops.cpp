#include <iostream>
#include<bits/stdc++.h>
using namespace std;
class part{
    private :
        int modelnumber;
        int partnumber;
        float cost;
    public:
        void setpart(int mn ,int pn,float c){
            modelnumber=mn;
            partnumber=pn;
            cost =c;
        }
        void showpart()
        {
            cout << "Model "<<modelnumber;
            cout<<", part "<<partnumber;
            cout << ", cost $"<<cost<<endl;
        }

};
int main(){
    part part1;
    part1.setpart(6244,373,217.55F);
    part1.showpart();
    // Template :https://github.com/Failureguy94/Template-for-Competitive-Programming
        int n=12;
        vector<bool> is_prime(n+1,true);
        is_prime[0]=is_prime[1]=false;
        for (int i = 2; i <=n; i++) {
            if(is_prime[i] && i*i<=n){
            for(int j=i*i;j<=n;j+=i){
                is_prime[j]=false;
        }
        }
        }
    return 0;

}