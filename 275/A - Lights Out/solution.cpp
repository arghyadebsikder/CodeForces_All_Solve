#include <bits/stdc++.h>
using namespace std;
 
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int a[3][3];
    bool b[3][3] = {{true, true, true}, {true, true, true}, {true, true, true}};
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cin >> a[i][j];
            
        } 
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(a[i][j] & 1){
                b[i][j] = !b[i][j];
 
                if(i == 0){
                    b[i + 1][j] = !b[i + 1][j];
                }else if(i == 1){
                    b[i + 1][j] = !b[i + 1][j];
                    b[i - 1][j] = !b[i - 1][j];
                }else{
                    b[i - 1][j] = !b[i - 1][j];
                }
 
                if(j == 0){
                    b[i][j + 1] = !b[i][j + 1];
                }else if(j == 1){
                    b[i][j + 1] = !b[i][j + 1];
                    b[i][j - 1] = !b[i][j - 1];
                }else{
                    b[i][j - 1] = !b[i][j - 1];
                }
            }
            
        } 
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << b[i][j];  
        } cout << endl;
    }
 
    return 0;
}