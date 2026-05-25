#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n,m;
    cin>> n>>m;
    vector<int> a(n);
    for(int i=0;i<n;i++){
    cin>> a[i];
    }
    vector<int> b(m);
    for(int i=0;i<m;i++){
    cin>> b[i];
    }
    int g=0;
    int ct=0;
    for(int i=0;i<n;i++){
        if(a[i]>=b[g]){
   ct++;
   g++;
        }
    }
    
    int maxs=0;
    for(int i=0;i<m;i++){
        maxs=max(maxs,b[i]);
    }
    if(ct==m){
        cout << 0<<endl;
        return;
    }
    vector<int> an(n+1);
    int cnt;
    for(int i=0;i<m;i++){
  if(maxs==b[i]){
    cnt=i;
    break;
  }
    }
    int j=0;
    for(int i=0;i<n+1;i++){
   if(i==cnt){
    an[i]=maxs;
   }
   else{
    an[i]=a[j];
    j++;
   }
    }
    int g1=0;
    int ct1=0;
    // for(int i=0;i<an.size();i++){
    //     cout << an[i]<< " ";
    // }
    // cout << endl;
    // return;
    for(int i=0;i<an.size();i++){
        if(an[i]>=b[g1]){
   ct1++;
   g1++;
        }
    }
    if(ct1>=m){
        cout << maxs<<endl;
        return;
    }
    cout << -1 <<endl;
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