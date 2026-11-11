#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string a;
    cin >> a;
    ll b = 0;
    vector<pair<ll, pair<ll, char>>> v(a.size());
    for(ll i = 0; i < a.size(); i++){
        v[i].first = b;
        v[i].second.first = i + 1;
        v[i].second.second = a[i];
        if(a[i] == '(') b++;
        if(a[i] == ')') b--;
    }
 
    // for(auto &x : v) cout << x.first << ' ';
    // cout << endl;
    // for(auto &x : v) cout << x.second.first << ' ';
    // cout << endl;
    // for(auto &x : v) cout << x.second.second << ' ';
    // cout << endl << endl;
 
    sort(v.begin(), v.end(), [](auto &l, auto &r){
        if(l.first == r.first) return l.second.first > r.second.first;
        return l.first < r.first;
    });
 
    // for(auto &x : v) cout << x.first << ' ';
    // cout << endl;
    // for(auto &x : v) cout << x.second.first << ' ';
    // cout << endl;
    for(auto &x : v) cout << x.second.second;
    cout << endl;
    // cout << endl;
 
 
    return 0;
}