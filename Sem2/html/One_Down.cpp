#include <bits/stdc++.h>
using namespace std;
#define int long long
const long long MOD=1e9+7;
void solve() {
 int n;
 cin>> n;
 string a,b;
 cin>>a>>b;
 int ct=0;
//  vector<int>
 for(int i=0;i<n;i++){
     if(a[i]!=b[i]){
        if(a[i]=='0'){
            cout << "no"<<endl;
            return;
        }
        ct++;
     }
 }
 if(1&ct){
    cout <<  "NO"<<endl;
    return;
 }
 else{
    cout << "YES"<<endl;
 }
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