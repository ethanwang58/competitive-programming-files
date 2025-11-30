#include <bits/stdc++.h>
using namespace std;

int main(){
    long n, m, a;
    cin >> n >> m >> a;
    if(a!=1){
    if(n!=a && m!=a){
        if(a < m && a < n){
            if(m % a == 0 && n % a == 0){
                cout << m/a * n/a;
            }
            else if(m % a == 0 ^ n%a == 0){
                if(m%a == 0){
                    cout << (n/a + 1) * m/a;
                }
                if(n%a == 0){
                    cout << (m/a + 1) * n/a;
                }
            }
    else{
        cout << (n/a+1) * (m/a+1);
    }
        }
        if(a > m ^ a > n){
            if(a > n){
                if(m% a == 0){
                cout << m/a;
                }
                 else{
                cout << m/a + 1;
            }
        }
            if(a > m){
                if(n % a == 0){
                        cout << n/a;
                    }
                    else{
                        cout << n/a + 1;
                }
            }
        }
    }
    else if(n==a ^ m==a){
        if(n==a){
            if(m % a == 0){
                cout << m/a;
            }
            else{
                cout << m/a + 1;
            }
        }
        else if(m==a){ 
            if(n % a == 0){
                cout << n/a;
            }
            else{
            cout << n/a + 1;
            }
        }
    }
    else if(n == a && m == a){
        cout << 1;
    }
    }
    else{
        cout << n * m / 1;
    }
}
