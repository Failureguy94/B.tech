#include <bits/stdc++.h>
using namespace std;
#define int long long
const long long MOD=998244353;
void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
    cin>> v[i];
    }
int mins=0;
int maxs=0;
if(1&n){
for(int i=0;i<=n/2;i++){
    if(i==n/2){
        mins=mins+i;
    }
    else{
    mins=mins+i*2;
    }
    
}
// mins=mins*2;
for(int i=n-1;i>=0;i--){
    if(i==n/2){
        maxs=maxs+i;
        break;
    }
    else{
    maxs=maxs+2*i;
    }
}
}
else{
    for(int i=0;i<n/2;i++){
        mins=mins+i;
    }
    for(int i=n-1;i>=n/2;i--){
        maxs=maxs+i;
    }
    maxs=maxs*2;
}
int sum=0;
for(int i=0;i<n;i++){
sum=sum+v[i];
}
if(sum>=mins && sum<=maxs){
    cout << "kKK"<<endl;
}
else{
    
}
cout << mins<< " "<<maxs<<endl;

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