#include <bits/stdc++.h>
using namespace std;

int main(){
    int a, b;
    cin >> a >> b;
    int c = a/b;
    if(a % b > b * 0.5){
        c++;
    }
    cout << c;
}