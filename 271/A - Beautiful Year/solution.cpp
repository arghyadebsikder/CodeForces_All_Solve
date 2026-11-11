#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    int a, b, c, d, e, aa;
    cin >> a;
    while(1){
        aa = a;
        a++; aa++;
        e = a % 10; a /= 10; 
        d = a % 10; a /= 10;
        c = a % 10; a /= 10;
        b = a % 10; a /= 10;
        // cout << b << ' ' << c << ' ' << ' ' << d << ' ' << e;
        if(e != d && e != c && e != b && d != c && d != b && c != b){
            cout << aa << endl;
            return 0;
        }
        a = aa;
    }
 
 
    return 0;
}