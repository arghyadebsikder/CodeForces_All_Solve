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
 
    int t;
    cin >> t;
    while(t--){
        int a;
        cin >> a;
        vector<int> v(a);
        for(auto &x : v) cin >> x;
            ll s = 0;
        for(int i = 0; i < v.size() - 1; i++){
            s += abs(v[i] - v[i + 1]);
        }
        ll ss = s - abs(v[0] - v[1]);
        if(ss > s - abs(v[a - 2] - v[a - 1])) ss = s - abs(v[a - 2] - v[a - 1]);
        for(int i = 1; i < a - 1; i++){
            if(s - (abs(v[i - 1] - v[i]) + abs(v[i] - v[i + 1]) - abs(v[i - 1] - v[i + 1])) < ss) ss = s - (abs(v[i - 1] - v[i]) + abs(v[i] - v[i + 1]) - abs(v[i - 1] - v[i + 1]));
        }
        cout << ss << endl;
    }
 
    return 0;
}