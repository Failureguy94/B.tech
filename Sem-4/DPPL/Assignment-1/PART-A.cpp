#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string a,b;
    cin>>a>>b;
    int i=a.size()-1, j=b.size()-1, carry=0;
    string res;
    while(i>=0 || j>=0 || carry){
        int s = carry;
        if(i>=0) s += a[i--]-'0';
        if(j>=0) s += b[j--]-'0';
        res.push_back(char('0' + (s%10)));
        carry = s/10;
    }
    reverse(res.begin(), res.end());
    cout<<res;
}
