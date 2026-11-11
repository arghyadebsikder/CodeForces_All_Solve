#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    bool x = true;
    cin >> n >> m;
    for(int i = n + 1; i <= m; i++){
        x = true;
        for(int j = 2; j * j <= i; j++){
            if(i % j == 0){
                x = false;
                break;
            }
        }
        if(x){
            n = i;
            break;
        }
    }
    if(n == m) cout << "YES
";
    else cout << "NO
";
    return 0;
}