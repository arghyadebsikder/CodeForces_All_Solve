#include<bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t, a, b;
    cin >> t;
    while(t--){
        cin >> a;
        deque<int> q;
        while(a--){
            cin >> b;
            if(q.empty() || q.front() < b) q.push_back(b);
            else q.push_front(b);
        } 
        cout << q.front();
        q.pop_front();
        for(auto &x : q) cout << ' ' << x;
        cout << endl;
    }
 
 
    return 0;
}