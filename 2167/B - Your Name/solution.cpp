#include <bits/stdc++.h>
using namespace std;
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t, c;
    string a, b;
    cin >> t;
    while(t--){
        cin >> c >> a >> b;
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        if(a == b) cout << "YES
";
        else cout << "NO
";
    }
 
 
    return 0;
}