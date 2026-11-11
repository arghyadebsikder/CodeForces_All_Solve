#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using dd = double;
using ld = long double;
 
#define endl '
'
#define __lcm(a, b) (1ll * ((a) / __gcd((a), (b))) * (b))
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define MAX(x) *max_element(all(x))
#define MIN(x) *min_element(all(x))
#define SUM(a) accumulate(all(a), 0LL)
 
 
void solve(){
 
    int a, c;
    char b;
    cin >> a >> b >> c;
    if(b == '?') exit(0);
    if(b == '+') cout << a + b;
    else if(b == '-') cout << a - b;
    else if(b == '*') cout << a * b;
    else if(b == '/') cout << a / b;
    cout << endl;
}
 
int main(){
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int a, b = 0;
    cin >> a;
    unordered_set<string> s;
    while(a--){
        string b, c;
        cin >> b >> c;
        s.insert(b + " " + c);
    }
    cout << s.size() << endl;
}