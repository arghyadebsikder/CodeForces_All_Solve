#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using lll = int64_t;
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
 
 
void solve(){
 
    ll a;
    cin >> a;
    vector<ll> v(a), vv(a);
    for(auto &x : v) cin >> x;
    for(auto &x : vv) cin >> x;
    for(ll i = 0; i < a; i++){
        if(v[i] > vv[i]) swap(v[i], vv[i]);
    }
    cout << (accumulate(all(vv), 0ll) + *max_element(all(v))) << endl;
 
    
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