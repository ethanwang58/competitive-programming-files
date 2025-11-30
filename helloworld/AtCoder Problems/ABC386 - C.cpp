#include <iostream>
using namespace std;

int main() {
    int k;
    string s, t;
    cin >> k >> s >> t;
    int a = s.size();
    int b = t.size();
    int x = 0;
    int y = 0;
    int change = 0;
    bool g;
    
    while(x < a && y < b){
        if(s[x] !=t[y]){
            if(a > b){
                change++;
                y++;
                if(s[x] != t[y]){
                    g = false;
                    break;
                }
            }
            else if(b > a){
                change++;
                y++;
                if(s[x] != t[y]){
                    g = false;
                    break;
                }
            }
            else{
                change++;
            }
        }
        if(change > 1){
            g = false;
            break;
        }
        else{
            x++;
            y++;
        }
        
    }
    if(change <= 1){
        g = true;
    }
    if(g){
        cout << "Yes";
    }
    else{
        cout << "No";
    }
}