#include <bits/stdc++.h>
using namespace std;
#define int long long
const long long MOD=2e5+100;
void solve() {
    int n, k;
    cin >> k >> n;
    vector<int> a(MOD);
    for (int i=1;i<=n*k;i++){
        cin >> a[i];
    }
    int x=(k+1)/2 - 1;
    x = k - x;
    int z=n*k+1;
    int ans=0;
    while(n--){
        z-=x;
        if (z<=0) 
        {
            break;
        }
        ans+=a[z];
    }
    cout << ans << endl;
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