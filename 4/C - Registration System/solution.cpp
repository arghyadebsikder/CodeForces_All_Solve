#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    string a;
    cin >> t;
    map<string, int> m;
    for(int i = 0; i < t; i++){
        cin >> a;
        if(m[a]) cout << a << m[a] << endl;
        else cout << "OK
";
        m[a]++;
    }
 
    return 0;
}