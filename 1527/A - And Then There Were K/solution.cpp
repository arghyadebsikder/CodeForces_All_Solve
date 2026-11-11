#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
 
    int t;
    cin >> t;
    while(t--){
        long long n, k = 0;
        cin >> n;
        for(int i = 0; i < 32; i++){
            if(1 & (n >> i)) k = i;
        }
        cout << (1 << k) - 1 << endl;
    }
 
 
 
 
    return 0;
}
 