#include<iostream>

using namespace std;

bool isPrime(int N){

    for(int i = 2; i < N; i++ ){

        bool isPrime = true;

        for(int j = 2; j * j < i ; j++){
            if(i % j == 0){
                isPrime = false;
            }
        }
        
        if(isPrime){
            cout << i << " ";
        }
    }
}

int main(){
    int N = 100;

    isPrime(N);

    return 0;
}