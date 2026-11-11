#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    string st, stt;
    ll a;
    cin >> a;
    st = to_string(a);
    ll b = st.size();
    ll c = 0, d = 0;
 
    
    map<ll, ll> m;
    set<ll> ss;
 
    while(1){
        ll e = 1 << b;
        vector<ll> v(e);
        for(ll i = 0; i < e; i++){
            stt.clear();
            m.clear();
            for(ll j = 0; j < b; j++){
                if(i & (1 << j)){
                    stt.push_back('7');
                }else stt.push_back('4');
            }
            // d = stoi(stt);
            // cout << d << endl;
            ss.insert(stoll(stt));
            
            
        }
        // for(auto &x : v) cout << x << endl;
        // sort(v.begin(), v.end());
        // for(auto &x : v) cout << x << endl;
 
        for(auto it = ss.begin(); it != ss.end(); it++){
            m.clear();
            string t = to_string(*it);
            // cout << v[i] << endl;
            for(ll j = 0; j < b; j++){
                if(t[j] == '4') m[t[j] - '0']++;
                if(t[j] == '7') m[t[j] - '0']++;
            }
            // cout << m[7] << ' ' << m[4] << endl;
            if(m[7] == m[4] && (*it) >= a){
                cout << (*it) << endl;
                cin >> a;
                return 0;
            }
        }  
        b++;  
    }
    
    
 
    return 0;
}