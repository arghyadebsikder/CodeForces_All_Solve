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
 
    int t;
    cin >> t;
    vector<int> v(t), vp(t);
    unordered_map<int, int> m;
    for(int i = 0; i < t; i++){
        cin >> v[i];
        for(int j = 0; j < 32; j++){
            if((v[i] >> j) & 1){
                vp[i] = j;
            }
        }
        m[vp[i]]++;
    }
    ll c = 0;
    // for(int i = 0; i < t; i++){
    //     for(int j = i + 1; j < t; j++){
    //         if(vp[i] == vp[j]) c++;
    //     }
    // }
 
    for(int i = 0; i < 32; i++){
        if(m.find(i) != m.end()){
            // cout << i << endl;
            c += (ll)m[i] * (m[i] - 1) / 2;
        } 
    }
 
    cout << c << endl;
    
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