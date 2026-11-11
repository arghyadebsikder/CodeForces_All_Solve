#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string a;
    bool b = true;
    cin >> a;
    for(auto &x : a){
        if(x == '.' && b) cout << '0';
        else if(x == '.'){
            cout << '1';
            b = !b; 
        } 
        else if(x == '-' && !b){
            cout << '2';
            b = !b; 
        } 
        else b = !b; 
    }
 
 
    return 0;
}