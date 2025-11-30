#include <iostream>
using namespace std;
 
int main(){
    

    int length, x, y, coins;
    string move;
    x = 0; 
    y = 0;
    coins = 0;

    cin >> length >> move;
    for(int i = 0; i < length; i++){
        if(move[i] == 'U'){
            y++;
        }
        else{
            x++;
        }
        if(x == y && move[i] == move[i+1]){
            coins++;
        }
    }
    cout << coins;
}