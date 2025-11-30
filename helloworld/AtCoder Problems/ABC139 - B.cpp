#include <bits/stdc++.h>
using namespace std;

int main(){
    int a, b, count, c;
    c = 1;
    count = 0;
    cin >> a >> b;
    while(c < b){
         c--;
        c+=a;
        count++;
    }
    cout << count;
}