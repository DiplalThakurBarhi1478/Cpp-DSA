#include<iostream>

using namespace std;

int reverseNum(int num){
    int revNum = 0;

    while( num != 0){
        int digit = num % 10;
        revNum = revNum * 10 + digit;
        num = num / 10;
    }

    return revNum;
}


int main(){
    int num = 78979;

    cout << reverseNum(num) << endl;

    return 0;
}