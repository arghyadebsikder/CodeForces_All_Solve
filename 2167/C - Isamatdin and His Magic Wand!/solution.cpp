#include <bits/stdc++.h>
using namespace std;
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t, c;
    string a, b;
    cin >> t;
    while(t--){
        cin >> c;
        bool y = false, z = false;
        vector<int> v(c);
        for(int i = 0; i < c; i++){
            cin >> v[i];
            if(v[i] & 1) y = true;
            else z = true;
        }
        if(y && z) sort(v.begin(), v.end());
        cout << v[0];
        for(int i = 1; i < c; i++){
            cout << ' ' << v[i];
        } cout << endl;
    }
 
 
    return 0;
}