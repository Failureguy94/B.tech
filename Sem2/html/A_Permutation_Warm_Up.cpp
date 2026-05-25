#include <bits/stdc++.h>
using namespace std;
#define int long long
const long long MOD=1e9+7;

void solve() {
    int n;
    cin>> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
v[i]=i+1;
    }
//     set<int> s;
//     map<int,int> mp;
//     int g=0;
//    sort(v.begin(), v.end());
//     do {
//         int x=0;
//         for (int i = 0; i < n; i++) {
//           x=x+abs(v[i]-(i+1));
//         }
//       mp[g]=x;
//       mp[x]++;
//     } while (next_permutation(v.begin(), v.end()));
//   cout << mp.size()<<endl;
int ct=n/2;
cout << (ct)*(n-ct) +1<<endl;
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