#include <bits/stdc++.h>
using namespace std;

int main(){
    string s = "";
    int n;
    char a;
    long b;
    long count = 0;

    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> a >> b;
        count+=b;
        if(count > 100){
            cout << "Too Long";
            break;
        }   
        for(int i = 0; i < b; i++){
            s+=a;
        }
    }
    if(!(count > 100)){
        cout << s;
    }
}
