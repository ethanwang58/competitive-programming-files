#include <bits/stdc++.h>
using namespace std;

int main(){
    int matrix[5][5];
    int c, d;
    int a, b;
    int x;
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
        cin >> x;
        matrix[i][j] = x;
        if(x == 1){
            a = i;
            b = j;
        }
        }
    }
    if(a-2 < 0){
        c = (a-2) * -1;
    }
    else{
        c = a-2;
    }
    if(b-2 < 0){
        d = (b-2) * -1;
    }
    else{
        d = b-2;
    }
    cout << c + d;

}