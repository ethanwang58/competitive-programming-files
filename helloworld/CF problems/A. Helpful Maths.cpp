#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int one = 0;
    int two = 0;
    int three = 0;
    string g = "";
    for(char c: s){
        if(c == '1'){
            one++;
        }
        if(c == '2'){
            two++;
        }
        if(c == '3'){
            three++;
        }
    }
    for(int i = 0; i < one; i++){
        g+="1+";
    }
    for(int i = 0; i < two; i++){
        g+="2+";
    }
    for(int i = 0; i < three; i++){
        g+="3+";
    }
    cout << g.substr(0,g.size()-1);
}