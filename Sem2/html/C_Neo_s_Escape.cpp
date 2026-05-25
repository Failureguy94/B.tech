#include <bits/stdc++.h>
using namespace std;
#define int long long
const long long MOD=1e9+7;
void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
    cin>> v[i];
    }
    int ct=0;
    int cnt=0;
    while(ct<n){
        int x=ct;
        while(x+1<n && v[x+1]==v[ct]){
            x++;
        }
        int ok=0;
if(ct==0 || v[ct-1]<v[ct]){
    ok=1;
}
int ko=0;
if(x==n-1 || v[x+1]<v[ct]){
    ko=1;
}
if(ok==1 && ko==1){
    cnt++;
}
ct=x+1;
}
cout <<cnt<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}