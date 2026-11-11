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
 
    int a;
    cin >> a;
    vector<int> v(a);
    for(auto &x : v) cin >> x;
    // if(v.size() == 1 && (v[0] & 1)) cout << "-1
";
    if(!(v[0] & 1)) cout << "1
1
";
    else if(v.size() > 1 && !(v[1] & 1)) cout << "1
2
";
    else if(v.size() > 1 && (v[0] & 1) && (v[1] & 1)) cout << "2
1 2
";
    else cout << "-1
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