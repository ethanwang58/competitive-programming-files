#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int x, y, z, xtemp, ytemp, ztemp;
    x = 0;
    y = 0; 
    z = 0;
    int sum = 0;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> xtemp;
        cin >> ytemp;
        cin >> ztemp;
        x+=xtemp;
        y+=ytemp;
        z+=ztemp;
    }
    if( x == 0 && y == 0 & z == 0){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
}