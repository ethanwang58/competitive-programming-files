#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("paint.in", "r", stdin);
    freopen("paint.out", "w", stdout);

    int a, b, c, d;
    cin >> a >> b >> c >> d;
    if(max(a, c) < min(b,d)){
        cout << max(b,d) - min(a,c);
    }
    else{
        cout << b-a + d-c;
    }
}