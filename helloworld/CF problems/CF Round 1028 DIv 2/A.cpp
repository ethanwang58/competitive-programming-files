#include <bits/stdc++.h>
using namespace std;

int main(){
    int a, b, c, d, n;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> a >> b >> c >> d;
        if(c  == 1 || d == 1){
            if(c == 1 && d!=1 || c == 1 && d == 1){
                cout << "Gellyfish";
            }
            else{
                cout << "Flower";
            }
        }
        
    }
}