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
    vector<int> presum(n);
    vector<int> premax(n);
    int sum=0;
    for(int i=0;i<n;i++){
       sum=sum+v[i];
       presum[i]=sum;
    }
    int maxs=v[0];
    presum[0]=maxs;
    for(int i=0;i<n;i++){
        maxs=max(maxs,v[i]);
        premax[i]=maxs;
    }
    for(int i=0;i<n;i++)
{
cout << presum[n-1]-presum[n-i-1]+premax[n-i-1]<< " ";

}
cout << endl;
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