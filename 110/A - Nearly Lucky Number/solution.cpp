#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string a;
    cin >> a;
    int b = 0;
    for(auto x : a){
        if(x == '4' || x == '7') b++;
    } 
    if(b == 4 || b == 7) cout << "YES
";
    else cout << "NO
";
    return 0;
}