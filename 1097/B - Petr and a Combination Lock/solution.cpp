#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int a, b, s;
    cin >> a;
    b = 1 << a;
    vector<int> v(a);
    for(auto &x : v) cin >> x;
    for(int i = 0; i < b; i++){
        s = 0;
        for(int j = 0; j < a; j++){
            if(i & (1 << j)) s += v[j];
            else s -= v[j];
        }
        if(s % 360 == 0){
            cout << "YES
";
            return 0;
        }
    }
    cout << "NO
";
    
 
    return 0;
}