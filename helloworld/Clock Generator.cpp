#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
    string value[14];
    int moves[14];
    int count;
    cout << "How many scrambles do you want to generate?" << "\n";
    cin >> count;
    for(int j = 0; j < count; j++){
        for(int i = 0; i < 14; i++){
            moves[i] = rand()%7;
        }
        int sign[14];
        for(int i = 0; i < 14; i++){
            sign[i] = rand() % 2;
            if(sign[i] == 1)
                value[i] = "+ ";

            else{
                value[i] = "- ";
            }
            if(moves[i] == 0 || moves[i] == 6){
                value[i] = "+ ";
            }
        }
        cout << "UR" << moves[0] << value[0] << "DR" << moves[1] << value[1] << "DL" << moves[2] << value[2] << "UL" << moves[3] << value[3] << "U" << moves[4] << value[4] << "R" << moves[5] << value[5] << "D" << moves[6] << value[6] << "L" << moves[7] << value[7] << "ALL" << moves[8] << value[8] << "y2 " << "U" << moves[9] << value[9] << "R" << moves[10] << value[10] << "D" << moves[11] << value[11] << "L" << moves[12] << value[12] << "ALL" << moves[13] << value[13] << "\n"; 
    }
}
