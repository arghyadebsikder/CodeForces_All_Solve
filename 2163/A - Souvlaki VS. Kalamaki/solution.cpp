#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
    ll n;
    cin>>n;
    vector<ll>vec(n);
    for ( ll i=0;i<n;i++){
        cin>>vec[i];
    }
     vector <ll>vec2=vec;
     sort ( vec.begin(),vec.end());
     bool flag =true;
     for ( int i=0;i<n-1;i++){
            if ( i%2 ==1){
        if ( vec[i] !=vec[i+1]){
                flag =false ;
                cout<<"NO"<<endl;
                return;
 
        }
     }
 
     }
 
cout<<"YES"<<endl;
 
}
int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
    
    return 0;
}