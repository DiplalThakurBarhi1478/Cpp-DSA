#include<iostream>

using namespace std;

int gcd(int a, int b){
    while(a > 0 && b > 0){
        if(a > b){
            a %= b;
        }

        if(a < b){
            b %= a;
        }
    }

    if(a == 0) return b;
    return a;
}

int main(){
    int a = 20;
    int b = 28;

    cout << gcd(a, b);

    return 0;
}