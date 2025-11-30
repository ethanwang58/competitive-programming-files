#include <iostream>
using namespace std;
int main() {
    long k, n, w;
    cin >> k >> n >> w;
    long result = (w * (w+1) * k /2) - n;
    if(result < 0){
        result = 0;
    }
    
    cout << result;
}