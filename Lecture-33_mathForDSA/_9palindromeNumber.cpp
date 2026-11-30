#include<iostream>

using namespace std;

bool isPalindrome(int num){

    if(num < 0) return false;
    
    int revNum = 0;
    int copyN = num;

    while(num != 0){
        int digit = num % 10;
        revNum = revNum * 10 + digit;
        num = num / 10;
    }

    if(revNum == copyN){
        return true;
    }else{
        return false;
    }
}

int main(){
    int num = 3512153;

    if(isPalindrome(num)){
        cout << "YES, Palindrome";
    }
    else{
        cout << "NO, Palindrome";
    }

    return 0;
}