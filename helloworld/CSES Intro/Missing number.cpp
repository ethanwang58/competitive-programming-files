#include <iostream>
using namespace std;

int main() {
    long n;
    cin >> n;
    long number;
    long sum = 0;
    for(int i = 0; i < n-1; i++){
        cin >> number;
        sum+=number;
    }
    cout << n * (n+1) / 2 - sum;
}