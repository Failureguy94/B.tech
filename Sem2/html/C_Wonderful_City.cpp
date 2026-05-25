#include <bits/stdc++.h>
using namespace std;
// #define int long long
const long long lar=1e18;
void majburi2(int n,vector<vector<int>> &v){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++)
{
    swap(v[i][j],v[j][i]);
}    }
}
long long majburi(int n,vector<vector<int>>& v,vector<int>& a){
    vector<vector<long long>> dp(n,vector<long long> (2,lar));
    dp[0][0]=0;
    dp[0][1] = a[0];
    for(int i=1;i<n;i++){
        for(int x=0;x<2;x++){
            for(int y=0;y<2;y++){
                int ok=1;
                for(int j=0;j<n;j++){
                        ok=ok&(v[i-1][j]+y!=v[i][j]+x);
                }
                if(ok==1){
                    if(x==1){
                                  dp[i][x]=min(dp[i][x],dp[i-1][y]+a[i]);
                    }
                    else{
                        dp[i][x]=min(dp[i][x],dp[i-1][y]);
                    }
                }
            }
        }
    }
    return min(dp[n-1][1],dp[n-1][0]);
}
void solve() {
    int n;
    cin >> n;
    vector<vector<int>> v(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
    cin>> v[i][j];
}
    }
    vector<int> a(n);
    for(int i=0;i<n;i++){
    cin>>a[i];
    }
    vector<int> b(n);
    for(int i=0;i<n;i++){
    cin>> b[i];
    }
//    ----------------------------------------------------------------------------------------
   long long x=majburi(n,v,a);
  majburi2(n,v);
    long long y=majburi(n,v,b);
    if(x+y>=lar){
        cout << -1<<endl;
        return;
    }
cout << x+y<<endl;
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