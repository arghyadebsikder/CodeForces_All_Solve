#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using lll = int64_t;
using dd = double;
using ld = long double;
 
#define For(i, l, r) for (int i = l; i < r; i++)
#define FOR(i, l, r) for (int i = l; i <= r; i++)
#define Forr(i, r, l) for (int i = r; i > l; i--)
#define FORR(i, r, l) for (int i = r; i >= l; i--)
#define pb push_back
#define endl '
'
#define nl cout << '
'
#define __lcm(a, b) (1ll * ((a) / __gcd((a), (b))) * (b))
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define uni(v) v.resize(unique(ALL(v))-v.begin())
#define MAX(x) *max_element(all(x))
#define MIN(x) *min_element(all(x))
#define SUM(a) accumulate(all(a), 0LL)
#define ONE(mask) __builtin_popcountll(mask)
#define fix(x) cout << fixed << setprecision(x)
 
 
// void solve(){
 
    
 
// }
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t, mn, mx;
    cin >> t;
    vector<int> v(t);
    for(auto &x : v) cin >> x;
    mn = (min_element(rall(v)) - v.rbegin());
    mx = (max_element(all(v)) - v.begin());
    if(t - mn < mx + 1) cout << mn + mx - 1 << endl;
    else cout << mn + mx << endl;
    // cout << t - mn << ' ' << mx + 1 << endl;
    // if(t - mn < mx + 1)
}