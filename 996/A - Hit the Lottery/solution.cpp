#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using dd = double;
using ld = long double;
 
#define endl '
'
#define __lcm(a, b) (1ll * ((a) / __gcd((a), (b))) * (b))
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define MAX(x) *max_element(all(x))
#define MIN(x) *min_element(all(x))
#define SUM(a) accumulate(all(a), 0LL)
 
// #define debug(a) cerr << #a << " = " << a << endl;
// --- Debugging Template Begin ---
void __print(int x) {cerr << x;}
void __print(long long x) {cerr << x;}
void __print(double x) {cerr << x;}
void __print(char x) {cerr << '\'' << x << '\'';}
void __print(const string &x) {cerr << '\"' << x << '\"';}
void __print(bool x) {cerr << (x ? "true" : "false");}
 
template<typename T, typename V>
void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ','; __print(x.second); cerr << '}';}
template<typename T>
void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? "," : ""), __print(i); cerr << "}";}
void _print() {cerr << "]
";}
template <typename T, typename... V>
void _print(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ", "; _print(v...);}
 
// Conditional compilation: Only debugs if LOCAL is defined
#ifndef ONLINE_JUDGE
#define debug(x...) cerr << "[" << #x << "] = ["; _print(x)
#else
#define debug(x...)
#endif
// --- Debugging Template End ---
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int a, b = 0;
    cin >> a;
    vector<int> v = {1, 5, 10, 20, 100};
    sort(rall(v));
    for(auto &x : v){
        if(a / x){
            b += a / x;
            a %= x;
            // cout << '+';
            // debug(a);
        }
    } cout << b << endl;
}