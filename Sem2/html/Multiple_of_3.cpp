#include <bits/stdc++.h>
using namespace std;
#define int long long
const long long MOD=1e9+7;
void solve() {
    int n;
    cin>> n;
if(n==0){
    cout <<0;
}
else if(n==1){
    cout <<0;
}
else if(n%3==0){
    cout << n;
}else{
cout << n+1;
}


}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    // while (t--) {
        solve();
    // }

    return 0;
}