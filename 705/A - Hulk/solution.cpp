#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int a; cin >> a;
    for(int i = 0; i < a; i++){
        cout << 'I';
        if(i & 1) cout << " love ";
        else cout << " hate ";
        if(a != i + 1) cout << "that ";
        else cout << "it
";
    }
 
 
 
    return 0;
}