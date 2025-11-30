#include <iostream>
using namespace std;

int main(){
    string s;
    cin >> s;
    int max = 0;
    int tempMax = 0;
    for(int i = 0; i < s.size(); i++){
       
        if(s[i] == s[i+1]){
            tempMax++;
        }
        if(s[i] != s[i+1]){
            if(tempMax >= max){
                tempMax++;
                max = tempMax;
                tempMax = 0;
            }
            else{
                tempMax = 0;
            }
        }
    }
    cout << max;
}