#include <bits/stdc++.h>
using namespace std;
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long t, c, b, s;
    cin >> t;
    while(t--){
 
        cin >> c; 
        vector<long long> v(c);
        for(auto &x : v) cin >> x;
 
        s = 0;
        for(long long i = 2; 1; i++){
            for(long long j = 0; j < c; j++){
                if(__gcd(i, v[j]) == 1){
                    s = i;
                    break;
                }
            }
            if(s) break;
        }
 
        
        cout << s << endl;
    }
 
 
    return 0;
}