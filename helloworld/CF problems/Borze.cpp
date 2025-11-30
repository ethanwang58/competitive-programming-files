#include <bits/stdc++.h>
using namespace std;

int main(){
    string s; // you could just use s = s + "whatever number needed, i didn't know that"
    vector<int> v;
    cin >> s;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '.'){
            v.push_back(0);
        }
        if(s[i] == '-'){
            if(s[i+1] == '.'){
                v.push_back(1);
                i++;
            }
            else if(s[i+1] == '-'){
                v.push_back(2);
                i++;
            }
        }
    }
    for(int i = 0; i < v.size(); i++){
        cout << v[i];
    }
}