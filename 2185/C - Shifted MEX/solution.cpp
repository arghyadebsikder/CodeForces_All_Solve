#include <bits/stdc++.h>
using namespace std;
void solve(){
	int a, b = 1, c = 1;
	cin >> a;
	vector<int> v(a);
	for(auto &x : v) cin >> x;
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	for(int i = 1; i < v.size(); i++){
		if(v[i] == v[i - 1] + 1){
			b++;
		}else{
			c = max(b, c);
			b = 1;
			// cout << "* " << i << endl;
		} 
	}
	// for(auto &x : v) cout << x << ' ';
		// cout << endl;
	c = max(b, c);
	cout << c << endl;
}
int main(){
	int a;
	cin >> a;
	while(a--){
		solve();
	}
}