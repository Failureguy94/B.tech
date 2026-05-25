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
    // map<int,int> mp;
    vector<int> mp(n+1,0);
    int mex=1;
    int inv=0;
    mp[0]++;
    for(int i=0;i<n;i++){
       if(v[i]==1){
        mex++;
        // mp[i]=mex;
        mp[mex]++;
        for(int i=0;i<mex;i++){
            // mp[i]=i;
            mp[i]=mp[i]*2;
        }
       
        }
       else{
        if(mex==1){
        for(int i=0;i<mex;i++){
            // mp[i]=i;
            mp[i]=mp[i]*2;
        }
    }
    else{
        for(int i=0;i<=mex;i++){
            // mp[i]=i;
            mp[i]=mp[i]*2;
        }
    }

       }
       vector<int> presum(mex+1,0);
       int sum=0;
    for(int i=0;i<=mex;i++){
       sum=sum+mp[i];
       presum[i]=sum;
    }
      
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