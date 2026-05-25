#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>> n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
    cin>> a[i];
    }
    if(n<4){
        cout << "No"<<endl;
        return;
    }
    map<int,int> mp;
    for(int i=0;i<n;i++){
    //   mp[i]=a[i];
    mp[a[i]]++;
    }
    vector<int> b(n,0);
    // for(int i=0;i<n;i++){
    //     // mp[i]=a[i];
    //     b[a[i]]++;
    //   }
//       for(int i=0;i<b.size();i++){
// if (b[i]>=4){
//     cout << "Yes"<<endl;
//     return;
// }
    //   }
   for(auto pr:mp){
    if(pr.second>=4){
        cout << "Yes"<<endl;
        return;
    }
   }

for(int i=0;i<n-2;i++){
   
    // if((mp[a[i]-1]>0 && mp[a[i]+1]>0) ){
    //      cout << "Yes"<<endl;
    //      return;
    // }
    if(a[i]+1==a[i+1] && a[i]+2==a[i+2]   || a[i]+2==a[i+1] && a[i]+1==a[i+2] ) {
        cout << "Yes"<<endl;
        return;
    }
    // mp[a[i]]++;
    // else{
       
    // }
}
cout << "No"<<endl;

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