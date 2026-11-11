#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    int t, a, b;
    string s;
    cin >> t;
    set<string> st;
    while(t--){
        cin >> s;
        if(st.find(s) != st.end()) cout << "YES
";
        else cout << "NO
";
        st.insert(s);
    }
    
    return 0;
}