#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int a;
    cin >> a;
    string b;
    cin >> b;
    a = 0;
    for(int i = 1; i < b.size(); i++){
        if(b[i] == b[i - 1]) a++;
    }
 
    cout << a << endl;
 
 
 
    return 0;
}