#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9 + 7;
vector<int> unique(vector<int> v)
{
    sort(v.begin(), v.end());
    auto it = unique(v.begin(), v.end());
    v.erase(it, v.end());
    return v;
}
int toint(char c) { return c - '0'; }
#define coutyes cout << "YES" << endl
#define coutno cout << "NO" << endl
#define as(v) sort(v.begin(), v.end())
#define sum(v) accumulate(v.begin(), v.end(), 0LL)
#define ds(v) sort(v.begin(), v.end(), greater<>())
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define MIN(v) *min_element(all(v))
#define MAX(v) *max_element(all(v))
#define gcd(a, b) __gcd(a, b)
#define lcm(a, b) (a * (b / gcd(a, b)))
#define ceil(a, b) (a + b - 1) / b
string to_upper(string a)
{
    for (int i = 0; i < (int)a.size(); ++i)
        if (a[i] >= 'a' && a[i] <= 'z')
            a[i] -= 'a' - 'A';
    return a;
}
string to_lower(string a)
{
    for (int i = 0; i < (int)a.size(); ++i)
        if (a[i] >= 'A' && a[i] <= 'Z')
            a[i] += 'a' - 'A';
    return a;
}

// Template :https://github.com/Failureguy94/Template-for-Competitive-Programming
void countsort(vector<int> &v, int n, int x)
{
    vector<int> ans(n);
    vector<int> ct(10,0);
    for (int i = 0; i < n; i++)
    {
        ct[(v[i] / x) % 10]++;
    }
    for (int i = 1; i < 10; i++)
    {
        ct[i] += ct[i - 1];
    }
    for (int i = n-1; i >= 0; i--)
    {
        int digit = (v[i] / x) % 10;
        ans[ct[digit]-1] = v[i];
        ct[digit]--;
    }
    for (int i = 0; i < n; i++)
    {
        v[i] = ans[i];
    }
}
void radixsort(vector<int> &v, int n)
{
    int maxs = MAX(v);
    for (int i = 1; maxs / i > 0; i*=10)
    {
        countsort(v, n, i);
    }
   
}
int32_t main()
{
    int n;
    cout << "Enter the number: ";
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter the element: ";
        cin >> v[i];
    }
    cout << "Before :";
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }
    cout <<endl;
    cout << "After Radix: ";
    radixsort(v, n);
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}