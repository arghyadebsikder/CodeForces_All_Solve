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
 
    int a = 0;
    vector<string> v(10);
    for(auto &x : v) cin >> x;
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            if(v[i][j] == 'X'){
                if(i == 0 || i == 9 || j == 0 || j == 9) a++;
                else if(i == 1 || i == 8 || j == 1 || j == 8) a += 2;
                else if(i == 2 || i == 7 || j == 2 || j == 7) a += 3;
                else if(i == 3 || i == 6 || j == 3 || j == 6) a += 4;
                else a += 5;
            }
        }
 
    }
    cout << a << endl;
 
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