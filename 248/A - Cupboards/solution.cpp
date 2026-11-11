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
 
 
    int a, b = 0, c = 0, d, e, s = 0;
    cin >> a;
 
    for(int i = 0; i < a; i++){
        cin >> d >> e;
        b += d, c += e;
    }
 
    if(a > b * 2) s += b;
    else s += a - b;
 
    if(a > c * 2) s += c;
    else s += a - c;
 
    cout << s << endl;
 
    return 0;
}