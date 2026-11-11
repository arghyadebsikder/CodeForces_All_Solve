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
#define uni(v) v.resize(unique(all(v))-v.begin())
#define MAX(x) *max_element(all(x))
#define MIN(x) *min_element(all(x))
#define SUM(a) accumulate(all(a), 0LL)
#define ONE(mask) __builtin_popcountll(mask)
#define fix(x) cout << fixed << setprecision(x)
 
 
void solve(){
 
    int n;
    cin >> n;
    vector<int> v(n), vv(n + 10, 0);
    for(auto &x : v) cin >> x;
    for(int i = 0; i < n; i++) vv[i + 1] = vv[i] ^ v[i];
    string s;
    int q, k, x = 0, y = 0, a, b, c;
    cin >> s >> q;
    for(int i = 0; i < n; i++){
        if(s[i] == '0') x = x ^ v[i];
        else y = y ^ v[i];
    }
    for(int i = 0; i < q; i++){
        cin >> k;
        if(k == 1){
            cin >> a >> b;
            c = vv[b] ^ vv[a - 1];
            x = x ^ c;
            y = y ^ c;
        }else{
            cin >> a;
            if(a) cout << y << ' ';
            else cout << x << ' ';
        }
    }
    cout << endl;
    return;
 
}
 
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }
 
    return 0;
}