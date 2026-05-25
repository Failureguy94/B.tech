#include <bits/stdc++.h>
using namespace std;
#define int long long
const long long MOD=1e9+7;
void solve() {
    int n;
    cin>>n;
if(n==1){
    cout <<-1<<endl;
    return;
}
// if(n==2){
//     cout << -2<< " "<<2<<endl;
//     return;
// }
if(1&n){
//     if(n%3==0){
//     for(int i=1;i<n/3;i++){
//         cout << 1<< " ";
//     }
//     for(int i=0;i<n/3;i++){
//         cout << 2<< " ";
//     }
//     for(int i=0;i<n/3;i++){
//         cout << -3<< " ";
//     }
//     cout << endl;
// }
    // else{
        int k=n-3;
        for(int i=0;i<k/2;i++){
            cout << -3<< " ";
        }
        for(int i=0;i<k/2;i++){
            cout << 3<< " ";
        }
        cout << 1<< " "<<2<< " "<<-3<<endl;
    // }

}
else{
    for(int i=0;i<n/2;i++){
        cout << 2<< " ";
    }
    for(int i=0;i<n/2;i++){
        cout << -2<< " ";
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