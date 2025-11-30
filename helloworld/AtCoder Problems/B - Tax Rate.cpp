#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int a = 60000;
    cin >> n;
    for(int i = 0; i < 50000; i++){
        if(i * 108/100 == n){
            a = i;
        }
    }
    if(a == 60000){
        cout << ":(";
    }
    else{
        cout << a;
    }

    
}