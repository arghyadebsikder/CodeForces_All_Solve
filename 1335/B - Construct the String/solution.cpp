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
 
    // string s;
    int a, b, c;
    cin >> a >> b >> c;
    vector<char> s(b);
    for(int i = 0; i < b; i++){
        if(i < c - 1) s[i] = (char)(i + 97);
        else s[i] = char(c + 96);
    }
    // for(auto &x : s) cout << (char)x << ' ' ;
    for(int i = 0, j = 0; i < a; i++){
        cout << s[j++];
        if(j == b) j = 0; 
    }
    cout << endl;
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