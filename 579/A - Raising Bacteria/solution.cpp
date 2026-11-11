#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    int a;
    cin >> a;
    // for(int i = 1; i < a; i++){
        // cout << i << ' ' << (i | 1)<< ' ' << (i & 1)<< ' ' << (i ^ 1) << endl;
        cout << __builtin_popcount(a) << endl;
    // }
 
    return 0;
}