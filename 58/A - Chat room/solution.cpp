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
 
    string a, b;
    b = "hello";
    cin >> a;
    int j = 0;
    for(int i = 0; i < a.size(); i++){
        if(a[i] == b[j]){
            j++;
            if(j == 8) break;
        }
    }
    if(j == 5) cout << "YES
";
    else cout << "NO
";
}