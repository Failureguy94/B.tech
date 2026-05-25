#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string a,b;
    cin>>a>>b;

    const int BASE = 1000000000;
    const int W = 9;

    vector<long long> x,y;
    for(int i=a.size(); i>0; i-=W){
        int l = max(0, i-W);
        x.push_back(stoll(a.substr(l, i-l)));
    }
    for(int i=b.size(); i>0; i-=W){
        int l = max(0, i-W);
        y.push_back(stoll(b.substr(l, i-l)));
    }

    int n = max(x.size(), y.size());
    x.resize(n);
    y.resize(n);

    vector<long long> res(n+1);
    long long carry = 0;

    for(int i=0;i<n;i++){
        long long s = x[i] + y[i] + carry;
        res[i] = s % BASE;
        carry = s / BASE;
    }
    if(carry) res[n] = carry;
    else res.pop_back();

    int i = res.size()-1;
    cout<<res[i];
    for(i--; i>=0; i--)
        cout<<setw(W)<<setfill('0')<<res[i];
}
