#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    string s;
    char c, d;
    cin >> n >> c >> d;
    cin >> s;
    for(int i = 0; i < n; i++){
        if(s[i] != c){
            s[i] = d;
        }
    }
    cout << s;
}