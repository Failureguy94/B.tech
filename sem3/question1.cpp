// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// const int MOD =1e9+7;
// vector<int> unique(vector<int> v) {
//     sort(v.begin(), v.end());
//     auto it = unique(v.begin(), v.end());
//     v.erase(it, v.end());
// return v;
// }
//     int toint(char c){ return c-'0'; }
// #define coutyes cout<<"YES"<<endl
// #define coutno cout<<"NO"<<endl
// #define as(v) sort(v.begin(), v.end())
// #define sum(v) accumulate(v.begin(), v.end(),0LL)
// #define ds(v) sort(v.begin(), v.end(), greater<>())
// #define all(x) (x).begin(), (x).end()
// #define pb push_back
// #define MIN(v) *min_element(all(v))
// #define MAX(v) *max_element(all(v))
// #define gcd(a,b) __gcd(a,b)
// #define lcm(a,b) (a*(b/gcd(a,b)))
// #define ceil(a, b) (a + b - 1) / b
// string to_upper(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='a' && a[i]<='z') a[i]-='a'-'A'; return a; }
// string to_lower(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='A' && a[i]<='Z') a[i]+='a'-'A'; return a; }

// // Template :https://github.com/Failureguy94/Template-for-Competitive-Programming

// void solve() {
//     string s;
//     cin>> s;
//     string s1;
//     cin>> s1;
//     int ptr=0;
//     int ptr1=0;
//     bool ok=false;
//     while(ptr<s.length() && ptr<s1.length()){
//        if(s[ptr]!=s1[ptr1]){
//         cout << "The Entered two strings after comparison we got to see that they are not equal"<<endl;
//         ok=true;
//         break;
//        }
//        ptr++;
//        ptr1++;
//     }
//     if(!ok){
//       cout << "the entereed two strings are equal"<<endl;
//     }
    
// }

// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//         solve();

//     return 0;
// }
// // ---------------------------------------------------------------------------------------------------------------------->
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// const int MOD =1e9+7;
// vector<int> unique(vector<int> v) {
//     sort(v.begin(), v.end());
//     auto it = unique(v.begin(), v.end());
//     v.erase(it, v.end());
// return v;
// }
//     int toint(char c){ return c-'0'; }
// #define coutyes cout<<"YES"<<endl
// #define coutno cout<<"NO"<<endl
// #define as(v) sort(v.begin(), v.end())
// #define sum(v) accumulate(v.begin(), v.end(),0LL)
// #define ds(v) sort(v.begin(), v.end(), greater<>())
// #define all(x) (x).begin(), (x).end()
// #define pb push_back
// #define MIN(v) *min_element(all(v))
// #define MAX(v) *max_element(all(v))
// #define gcd(a,b) __gcd(a,b)
// #define lcm(a,b) (a*(b/gcd(a,b)))
// #define ceil(a, b) (a + b - 1) / b
// string to_upper(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='a' && a[i]<='z') a[i]-='a'-'A'; return a; }
// string to_lower(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='A' && a[i]<='Z') a[i]+='a'-'A'; return a; }

// // Template :https://github.com/Failureguy94/Template-for-Competitive-Programming

// void solve() {
//     int options;
//     cin>> options;
//     if(options==1){
//         int a,b,c;
// cin>>a;
// cin>>b;
// cin>>c;
// int ans=(a>b)? ((a>c)? a:c) : ((b>c)? b:c) ;
// cout << "The largest Number among the three numbers is: "<< ans   ;
//     }
//     else if (options==2){
//         int ans=1;
//         int n;
//         cin>>n;
//         for(int i=1;i<=n;i++){
//             ans=ans*i;
//         }
//         cout << "The factorial of the input number" << n << "is:"<< ans<<endl;
//     }
//     else if (options==3){
//         int n;
//         cin>>n;
//         bool ok= true;
//         int ct=0;
//         for(int i=2;i*i<=n;i++){
//             if(n%i==0){
//                  ct++;
//             }
//         }
//         if(ct>2){
//             cout << "The entered Number N is not a prime number"<<endl;
//         }
//         else{
//             cout << "The Entered number N is a prime number"<<endl;
//         }
//     }
//     else if (options==4){
//         return;
//     }
//     else {
//         cout << "option number not valid"<<endl;
//     }
// }

// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

   
//         solve();
   

//     return 0;
// }
// // --------------------------------------------------------------------------------------------------------------------->
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// const int MOD =1e9+7;
// vector<int> unique(vector<int> v) {
//     sort(v.begin(), v.end());
//     auto it = unique(v.begin(), v.end());
//     v.erase(it, v.end());
// return v;
// }
//     int toint(char c){ return c-'0'; }
// #define coutyes cout<<"YES"<<endl
// #define coutno cout<<"NO"<<endl
// #define as(v) sort(v.begin(), v.end())
// #define sum(v) accumulate(v.begin(), v.end(),0LL)
// #define ds(v) sort(v.begin(), v.end(), greater<>())
// #define all(x) (x).begin(), (x).end()
// #define pb push_back
// #define MIN(v) *min_element(all(v))
// #define MAX(v) *max_element(all(v))
// #define gcd(a,b) __gcd(a,b)
// #define lcm(a,b) (a*(b/gcd(a,b)))
// #define ceil(a, b) (a + b - 1) / b
// string to_upper(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='a' && a[i]<='z') a[i]-='a'-'A'; return a; }
// string to_lower(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='A' && a[i]<='Z') a[i]+='a'-'A'; return a; }

// // Template :https://github.com/Failureguy94/Template-for-Competitive-Programming

// void solve() {
//     int Basic_Salary;
//     cin>> Basic_Salary;
//     if(Basic_Salary>20000){
//         cout << "The Gross Salary is :"<< Basic_Salary + (30*Basic_Salary)/100 + (95*Basic_Salary)/100<<endl;
//     }
//     else if (Basic_Salary<=10000){
//         cout << "The Gross Salary is :"<<Basic_Salary + (20*Basic_Salary)/100 + (80*Basic_Salary)/100 <<endl;
//     }
//     else if(Basic_Salary>10000 && Basic_Salary<=20000){
//           cout << "The Gross Salary is :"<<Basic_Salary + (25*Basic_Salary)/100 + (90*Basic_Salary)/100 <<endl;
//     }
// }

// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//         solve();

//     return 0;
// }
// -------------------------------------------------------------------------------------------------------------------->
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// const int MOD =1e9+7;
// vector<int> unique(vector<int> v) {
//     sort(v.begin(), v.end());
//     auto it = unique(v.begin(), v.end());
//     v.erase(it, v.end());
// return v;
// }
//     int toint(char c){ return c-'0'; }
// #define coutyes cout<<"YES"<<endl
// #define coutno cout<<"NO"<<endl
// #define as(v) sort(v.begin(), v.end())
// #define sum(v) accumulate(v.begin(), v.end(),0LL)
// #define ds(v) sort(v.begin(), v.end(), greater<>())
// #define all(x) (x).begin(), (x).end()
// #define pb push_back
// #define MIN(v) *min_element(all(v))
// #define MAX(v) *max_element(all(v))
// #define gcd(a,b) __gcd(a,b)
// #define lcm(a,b) (a*(b/gcd(a,b)))
// #define ceil(a, b) (a + b - 1) / b
// string to_upper(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='a' && a[i]<='z') a[i]-='a'-'A'; return a; }
// string to_lower(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='A' && a[i]<='Z') a[i]+='a'-'A'; return a; }
// // Template :https://github.com/Failureguy94/Template-for-Competitive-Programming
//     int pow(int a,int b){
//     int ans=1;
//     while(b){
//     if(1&b){
//     ans=(ans*1LL*a)%MOD;
//     }
//     a=(a*a*1LL)%MOD;
//     b=b>>1;
//     }
// return ans;
// }
// // Template :https://github.com/Failureguy94/Template-for-Competitive-Programming
// bool check_for_armstrong_Number(int n){
//     int num=0;
//     int temp=n;
//     while(temp>0){
//         temp=temp/10;
//         num++;
//     }
//     int sum=0;
//     int temp1=n;
//     while(temp1>0){
//         int x=temp1%10;
//         temp1=temp1/10;
//         sum+=pow(x,num);
           
//     }
//     if(sum==n){
//         return true;
//     }
//     return false;
// }
// void solve() {
//     vector<int> v;
//     for(int i=2;i<=1000;i++){
//         if(check_for_armstrong_Number(i)){
//             v.push_back(i);
//         }
//     }
//     for(int i=0;i<v.size();i++){
//        cout << "Armstrong number " << i+1 << " : "<<v[i]<<endl;
//     }
    
// }

// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//         solve();

//     return 0;
// }
// // --------------------------------------------------------------------------------------------------------------------------------->
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// const int MOD =1e9+7;
// vector<int> unique(vector<int> v) {
//     sort(v.begin(), v.end());
//     auto it = unique(v.begin(), v.end());
//     v.erase(it, v.end());
// return v;
// }
//     int toint(char c){ return c-'0'; }
// #define coutyes cout<<"YES"<<endl
// #define coutno cout<<"NO"<<endl
// #define as(v) sort(v.begin(), v.end())
// #define sum(v) accumulate(v.begin(), v.end(),0LL)
// #define ds(v) sort(v.begin(), v.end(), greater<>())
// #define all(x) (x).begin(), (x).end()
// #define pb push_back
// #define MIN(v) *min_element(all(v))
// #define MAX(v) *max_element(all(v))
// #define gcd(a,b) __gcd(a,b)
// #define lcm(a,b) (a*(b/gcd(a,b)))
// #define ceil(a, b) (a + b - 1) / b
// string to_upper(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='a' && a[i]<='z') a[i]-='a'-'A'; return a; }
// string to_lower(string a) { for (int i=0;i<(int)a.size();++i) if (a[i]>='A' && a[i]<='Z') a[i]+='a'-'A'; return a; }

// Template :https://github.com/Failureguy94/Template-for-Competitive-Programming

// f(int n){
//       if (n == 0) {
//       return 0;
//    } else if (n == 1) {
//       return 1;
//    } else {
//       return f(n - 2) + f(n - 1);
//    }
// }
// vector<int> fibo(int n) {
//    vector<int> ans;
//    for (int i = 0; i < n; i++) {
//       ans.push_back(f(i));
//    }
//    return ans;
// }
// void solve() {
//     int n;
//     cin>>n;
//     vector<int> ans=fibo(n);
//     for(int i=0;i<n;i++){
//         cout << ans[i]<<" ";
//     }
//     cout << endl;
// }

// int32_t main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
//     solve();
//     return 0;
// }
// ------------------------------------------------------------------------------------------------------------------------------------>