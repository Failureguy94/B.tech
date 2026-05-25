#include <iostream>
#include <stdlib.h>
#include<vector>
#include<algorithm>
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
// Template :https://github.com/Failureguy94/Template-for-Competitive-Programming
    int pow(int a,int b){
    int ans=1;
    while(b){
    if(1&b){
    ans=(ans*1LL*a)%MOD;
    }
    a=(a*a*1LL)%MOD;
    b=b>>1;
    }
return ans;
    }
struct Node {
    int coef;
    int expo;
    Node *next;
};
Node* createNode(int c, int e) {
    Node* temp = new Node;
    temp->coef = c;
    temp->expo = e;
    temp->next = nullptr;
    return temp;
}
void insertTerm(Node* &head, int c, int e) {
    if (c == 0) return;
    Node* newNode = createNode(c, e);
    if (!head || head->expo < e) {
        newNode->next = head;
        head = newNode;
        return;
    }
    Node *curr = head, *prev = nullptr;
    while (curr && curr->expo > e) {
        prev = curr;
        curr = curr->next;
    }
    if (curr && curr->expo == e) {
        curr->coef += c;
        delete newNode;
        return;
    }
    newNode->next = curr;
    prev->next = newNode;
}
void display(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->coef << "x^" << temp->expo;
        if (temp->next) cout << " + ";
        temp = temp->next;
    }
    cout << endl;
}
long long evaluate(Node* head, int x) {
    long long res = 0;
    Node* temp = head;
    while (temp) {
        res += temp->coef * pow(x, temp->expo);
        temp = temp->next;
    }
    return res;
}
void solve() {
     Node* poly = nullptr;
    int choice;
    cout << "1. Known number of terms\n2. Unknown number of terms\nEnter choice: ";
    cin >> choice;
    if (choice == 1) {
        int n, c, e;
        cout << "Enter number of terms: ";
        cin >> n;
        cout << "Enter coefficient and exponent for each term:\n";
        for (int i = 0; i < n; i++) {
            cin >> c >> e;
            insertTerm(poly, c, e);
        }
    } 
    else {
        int c, e;
        cout << "Enter coefficient and exponent (enter exponent -1 to stop):\n";
        while (true) {
            cin >> c >> e;
            if (e == -1) break;
            insertTerm(poly, c, e);
        }
    }
    cout << "Polynomial: ";
    display(poly);
    int x;
    cout << "Enter value of x to evaluate: ";
    cin >> x;
    cout << "Value of polynomial at x=" << x << " is: " << evaluate(poly, x) << endl;
}

int32_t main() {
   solve();
    return 0;
}