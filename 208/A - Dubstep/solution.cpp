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
 
    string a;
    cin >> a;
    bool b = false;
    for(int i = 0; i < a.size(); i++){
        if(a[i] == 'W' && i + 2 < a.size()){
                if(a[i + 1] == 'U' && a[i + 2] == 'B'){
                    i += 2;
                    if(b) cout << ' ';
                }else{
                    cout << a[i];
                    b = true;
                }
        }else{
            cout << a[i];
            b = true;
        }    
    }
    cout << endl;
 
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