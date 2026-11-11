#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string a;
    int b = 0, c = 0;
    cin >> a;
    for(auto &x : a){
        if(x >= 'A' && x <= 'Z'){
            b++;
            x += 32;
        }else c++;
    } 
    if(b > c){
        for(auto &x : a) x -= 32;
    }
    cout << a << endl;
    return 0;
}