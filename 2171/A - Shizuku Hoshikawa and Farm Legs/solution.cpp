#include<bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t, a, b, c;
    cin >> t;
    while(t--){
        cin >> a;
        if(a & 1) cout << 0 << '
';
        else cout << a / 4 + 1 << '
';
    }
 
    return 0;
}