#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, x, sum, avg, min;
    sum = 0;
    min = 0;
    cin >> n;
    int list[n];
    for(int i = 0; i < n; i++){
        cin >> x;
        list[i] = x;
    }
    for(int i = 0; i< n; i++){
        sum += list[i];
        avg = sum / n;
        if(sum % n > n * 0.5){
            avg++;
        }
    }
    for(int i = 0; i < n; i++){
        min += (list[i] - avg) * (list[i] - avg);
    }
    cout << min << "\n";
}