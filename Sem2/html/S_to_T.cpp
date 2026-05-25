#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    string s, t;
    cin >> n ;
    cin>> s >> t;
    vector<int> v;
   if(s[0]!=t[0]){
    cout << -1<<endl;
    return;
   }
   if(s==t){
    cout << 0<<endl;
    return;
   }
   int ok=0;
   int ko;
   int s1;
   for(int i=0;i<n;i++){
    if(s[i]=='1'){
      s1=i;
      break;
    }
    }
    int t1;
   for(int i=0;i<n;i++){
    if(t[i]=='1'){
      t1=i;
      break;
    }
    }
    if(t1!=s1){
        cout << -1 <<endl;
        return;
    }
   if(t1==s1){
      ko=t1;
    }
   for(int i=ko;i<n;i++){
     if(s[i]=='0'){
        s[i]='1';
        v.push_back(i);
      }
   }
   for(int i=n-1;i>=ok;i--){
    if(s[i]!=t[i]){
        v.push_back(i);
    }
   }
    if(v.size()>3*n){

        cout << -1<<endl;
    }
    else{
        cout << v.size()<<endl;
        for(int i=0;i<v.size();i++){
            cout << v[i]<< " ";
        }
        cout << endl;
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