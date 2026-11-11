#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, t; cin >> n >> t;
    string s; cin >> s;
    while(t--){
        for(int j = 1; j < s.size(); j++){
            if(s[j] == 'G' && s[j - 1] == 'B'){
                swap(s[j], s[j - 1]);
                j++;
            } 
        } 
    } cout << s << endl;
 
    return 0;
}