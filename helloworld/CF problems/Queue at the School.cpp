#include <bits/stdc++.h>
using namespace std;

int main(){
    int len, n;
    string s;
    cin >> len >> n >> s;
    for(int i = 0; i < n; i++){
        for(int i = 0; i < len; i++){
            if(s[i] == 'B' && s[i+1] == 'G' && i!=len-1){
                s[i] = 'G';
                s[i+1] = 'B';
                i++;
            }
        }
    }
    cout << s;
}