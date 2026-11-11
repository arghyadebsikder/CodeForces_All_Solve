#include<bits/stdc++.h>
using namespace std;
 
#define ll long long
#define dd double
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int a, b, c, d, e = 0;
    cin >> a >> b;
    queue<int> q1, q2, q3, q4;
    while(b--){cin >> c; q1.push(c);}
    cin >> d;
    while(d--){cin >> c; q2.push(c);}
    q3 = q1, q4 = q2;
    while(1){
        if(q1.empty()){
            cout << e << ' ' << 2 << endl;
            return 0;
        }else if(q2.empty()){
            cout << e << ' ' << 1 << endl;
            return 0;
        }else if(e == 100000){
            cout << -1 << endl;
            return 0;
        }
        if(q1.front() < q2.front()){
            q2.push(q1.front());
            q2.push(q2.front());
            q1.pop();
            q2.pop();
            e++;
        }else{
            q1.push(q2.front());
            q1.push(q1.front());
            q2.pop();
            q1.pop();
            e++;
        }
    }
 
    return 0;
}