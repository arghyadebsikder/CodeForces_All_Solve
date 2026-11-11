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
    if(a == 0) cout << "1
";
    else if(a % 4 == 0) cout << "6
";
    else if(a % 4 == 1) cout << "8
";
    else if(a % 4 == 2) cout << "4
";
    else if(a % 4 == 3) cout << "2
";
 
 
 
}
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    // int t;
    // cin >> t;
    // while(t--){
        solve();
    // }
 
    return 0;
}