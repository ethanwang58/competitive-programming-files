#include <bits/stdc++.h>
using namespace std;


/*bool isPalindrome(long num, long b) {
    // Handle negative numbers and numbers ending in 0 (except 0 itself)
    // Negative numbers are not considered palindromes in this context.
    // Numbers ending in 0 (like 120) cannot be palindromes unless they are 0.
    if (num < 0 || (num % b == 0 && num != 0)) {
        return false;
    }

    long originalNum = num;
    long reversedNum = 0;

    while (num > 0) {
        long digit = num % b; // Get the last digit
        reversedNum = reversedNum * b + digit; // Append the digit to reversedNum
        num /= b; // Remove the last digit from num
    }

    return originalNum == reversedNum;
}*/

int checkPalindromeB(int N, int B)
{
    // Stores the reverse of N
    int rev = 0;

    // Stores the value of N
    int N1 = N;

    // Extract all the digits of N
    while (N1) {
        // Generate its reverse
        rev = rev * B + N1 % B;
        N1 = N1 / B;
    }

    return N == rev;
}


int main(){
    long a;
    long n;
    long sum = 0;
    cin >> a >> n;



    for(long i = 1; i <= n; i++){
        if(checkPalindromeB(i, a) && (checkPalindromeB(i, 10))){
            sum+=i;
        }
    }
    cout << sum;
}

