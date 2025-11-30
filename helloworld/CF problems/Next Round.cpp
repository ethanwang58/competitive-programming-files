#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, k, x, count;
    count = 0;
    cin >> n >> k;
    int list[n];
    for(int i = 0; i < n; i++){
        cin >> x;
        list[i] = x;
    }
    for(int i = 0; i < n; i++){
        if(list[i] >= list[k-1] && list[i] > 0){
            count++;
        }
    }
    cout << count;
}