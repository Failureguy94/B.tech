#include <bits/stdc++.h>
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
int addm(int a,int b){ return (a%MOD + b%MOD)%MOD; }
int mulm(int a,int b){ return ((a%MOD)*(b%MOD))%MOD; }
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

vector<int> FCFS(vector<vector<int>> & Ready_queue,int n){
    vector<int> completion_time(n,0);
    int t=0;
    for(int i=0;i<n;i++){
        int arrival=Ready_queue[i][0];
        int pid=Ready_queue[i][1];
        int burst=Ready_queue[i][2];
        int stTime=max(t,arrival);
        int completion=stTime+burst;
        completion_time[pid]=completion;
        t=completion;
    }
    return completion_time;
}
void solve() {
    int P_ID=0;
    int n;
    cout<< "Enter the number of elements: ";
    cin>>n;
    vector<vector<int>> Ready_queue(n,vector<int>(3));
    for(int i=0;i<n;i++){
        int burstTime;
        int arrivingTime;
        cout<<"Enter the Arrival time:";
        cin>> arrivingTime;
        cout << "Enter the burstTime:";
        cin>> burstTime;
        Ready_queue.pb({arrivingTime,P_ID,burstTime});
        P_ID++;
    }
    sort(Ready_queue.begin(),Ready_queue.end());
    vector<int> completion=FCFS(Ready_queue,n);
    vector<int> waiting_time(n,0),turnaround_time(n,0);
    int total_wait=0;
    int total_tat=0;
    for(int i=0;i<n;i++){
        int arrival=0;
        int burst=0;
        for(auto &row:Ready_queue){
            if(row[1]==i){
                arrival=row[0];
                burst=row[2];
                break;
            }
        }
        turnaround_time[i]=completion[i]-arrival;
        waiting_time[i]=turnaround_time[i]-burst;
        total_wait+=waiting_time[i];
        total_tat+=turnaround_time[i];
    }
    cout<<"\nPID\tArrival\tBurst\tCompletion\tTurnaround\tWaiting\n";
    for(int i=0;i<n;i++){
        int arrival=0;
        int burst=0;
        for(auto & row:Ready_queue){
            if(row[i]==1){
                arrival=row[0];
                burst=row[2];
                break;
            }
            cout<<i<<"\t"<<arrival<<"\t"<<burst<<"\t"<<completion[i]<<"\t\t"<<turnaround_time[i]<<"\t\t"<<waiting_time[i]<<"\n";
        }
        cout<<"\nAverage Turnaround Time: "<<(double)total_tat/n<<"\n";
    cout<<"Average Waiting Time: "<<(double)total_wait/n<<"\n";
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