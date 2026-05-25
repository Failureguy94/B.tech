#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;
#define int long long
const int MOD =1e9+7;
vector<int> unique(vector<int> v) {
    sort(v.begin(), v.end());
    auto it = unique(v.begin(), v.end());
    v.erase(it, v.end());
return v;
}
    int toint(char c){ return c-'0'; }
#define coutyes cout<<"YES"<<endl
#define coutno cout<<"NO"<<endl
#define as(v) sort(v.begin(), v.end())
#define sum(v) accumulate(v.begin(), v.end(),0LL)
#define ds(v) sort(v.begin(), v.end(), greater<>())
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define MIN(v) *min_element(all(v))
#define MAX(v) *max_element(all(v))
#define gcd(a,b) __gcd(a,b)
#define lcm(a,b) (a*(b/gcd(a,b)))
#define ceil(a, b) (a + b - 1) / b
string to_upper(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='a' && a[i]<='z') a[i]-='a'-'A'; return a; }
string to_lower(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='A' && a[i]<='Z') a[i]+='a'-'A'; return a; }

// Template :https://github.com/Failureguy94/Template-for-Competitive-Programming

void solve() {
    int n=8;
    vector<int> v(n);
    v[0]=123;
    v[1]=87;
    v[2]=23;
    v[3]=2;
    v[4]=42;
    v[5]=1236;
    v[6]=123;
    v[7]=65;
    int maxs=MAX(v);
    vector<queue<int>> bucket(10);
    int divisor=1;
    while(maxs/divisor>0){
        for(int num:v){
            int digit=(num/divisor)%10;
            bucket[digit].push(num);
        }
    int idx=0;
    for(int i=0;i<10;i++){
        while(!bucket[i].empty()){
            v[idx]=bucket[i].front();
            bucket[i].pop();
            idx++;
        }
    }
     divisor*=10;
}
    
        for(int i=0;i<n;i++){
            cout<<v[i]<<" ";
    }
    cout << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        solve();
    return 0;
}