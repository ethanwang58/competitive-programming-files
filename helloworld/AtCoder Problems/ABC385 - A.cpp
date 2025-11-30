#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a, b, c;
    cin >> a >> b >> c;
    if((a == b && b == c) || ((a + b) == c) || ((c + b) == a) || ((a + c) == b)){
        cout << "Yes";
    }  
    else{
        cout << "No";
    }

}