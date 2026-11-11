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
 
 
void solve(){
 
    int a, b;
    cin >> a;
    // b = (a - 1) * (a - 1) + 1;
    vector<int> v(a * a);
    for (auto &x : v) cin >> x;
    unordered_set<int> s(all(v));
    for (auto &x : s) {
        if (count(all(v), x) > a * a - a) {
            cout << "NO
"; return;
        }
    } cout << "YES
"; return;
 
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