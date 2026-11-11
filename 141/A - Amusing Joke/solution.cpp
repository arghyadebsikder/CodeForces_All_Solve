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
 
void solve(){
 
    string a, b, c, d;
    cin >> a >> b >> c;
    map<int, int> m, mm;
 
    for(int i = 0; i < a.size(); i++){
        m[a[i] - 'A']++;
    }
 
    for(int i = 0; i < b.size(); i++){
        m[b[i] - 'A']++;
    }
 
    for(int i = 0; i < c.size(); i++){
        mm[c[i] - 'A']++;
    }
    // cout << m.size() << ' ' << mm.size() << endl;
 
    // d = a + b;
    // for(int i = 0; i < d.size(); i++){
    //     if(mm[d[i] - 'A'] != m[d[i] - 'A']){
    //         cout << "NO
";
    //         return;
    //     }
    // }cout << "YES
";
 
    if(m == mm) cout << "YES
";
    else cout << "NO
";
 
    return;
}
 
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    solve();
    
 
    return 0;
}