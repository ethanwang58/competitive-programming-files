#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, l, r, x, y;
    int count = 0;
    cin >> n >> l >> r;

    for(int i = 0; i < n; i++){
        cin >> x >> y;
        if(x <= l && y >=r){
            count++;
        }
    }
    cout << count;
}