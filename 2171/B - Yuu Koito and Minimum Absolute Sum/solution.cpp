#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    int t, n, s, p;
    cin >> t;
    while(t--){
        cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        if(v[0] == -1 && v[n - 1] == -1) v[0] = v[n - 1] = 0;
        else if(v[n - 1] == - 1) v[n - 1] = v[0];
        else if(v[0] == - 1) v[0] = v[n - 1];
        cout << abs(v[0] - v[n - 1]) << endl;
        for(int i = 0; i < n; i++){
            if(i > 0 && i < n - 1 && v[i] == -1) cout << 0 << ' ';
            else cout << v[i] << (i < n - 1 ? ' ' : '
');
        } 
    }
    return 0;
}