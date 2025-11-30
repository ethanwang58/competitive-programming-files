#include <iostream>
using namespace std;

int main() {
    long n;
    long x;
    long change = 0;
    cin >> n;
    long num[n];
    for(int i = 0; i < n; i++){
        cin >> x;
        num[i] = x;
    }
    for(int i = 0; i < n; i++){
        if(num[i] - num[i+1] > 0 && i !=n-1 ){
            change = change + (num[i] - num[i+1]);
            num[i+1] = num[i];
        }
    }
    cout << change;
}