#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string a;
    cin >> a;
    int d = a.size() - 1;
    bool b = false;
    for(int i = 0; i <= d; i++){
        if(((a[i] - '0') && i != d) || ((a[i] - '0') && i == d && b) || (!(a[i] - '0') && b)){
            cout << a[i];
        }else b = true;
    }
    cout << endl;
    
 
    return 0;
}