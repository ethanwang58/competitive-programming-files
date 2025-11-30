#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, a, b;
    string s;

    int num_passed = 0;
    int g = 1;

    cin >> n >> a >> b >> s;

    for(int i = 0; i < s.size(); i++){
        if(s[i] == 'a'){
            if(num_passed < a + b){
                num_passed+=1;
                cout << "Yes" << "\n";
            }
            else{
                cout << "No" << "\n";
            }
        }
        if(s[i] == 'b'){
            if(num_passed < a + b && g <= b){
                num_passed+=1;
                g+=1;
                cout << "Yes" << "\n";
            }
            else{
                cout << "No" << "\n";
            }
        }
        if(s[i] == 'c'){
            cout << "No" << "\n";
        }
    }


}