#include<iostream>

using namespace std;

bool isPrime(int n){
    for(int i = 2; i * i < n ; i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}

int main(){
    int n = 10;

    if(isPrime(n)){
        cout << "is Prime." << endl;
    }else{
        cout << "NOT Prime." << endl;
    }

    return 0;
}