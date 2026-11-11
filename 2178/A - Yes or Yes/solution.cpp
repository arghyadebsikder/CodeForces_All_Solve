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
 
    string a;
    cin >> a;
    int n = 0;
    for(int i = 0; i < a.size(); i++){
        if(a[i] == 'Y') n++;
        if(n == 2){
            cout << "NO
";
            return;
        }
    }
    cout << "YES
";
 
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