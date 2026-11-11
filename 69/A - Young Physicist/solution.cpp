#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t, a, b, c, x, y, z; cin >> t;
    a = b = c = 0;
    while(t--){
        cin >> x >> y >> z;
        a += x;
        b += y;
        c += z;
    } if(!a && !b && !c) cout << "YES
";
    else cout << "NO
";
 
 
 
    return 0;
}