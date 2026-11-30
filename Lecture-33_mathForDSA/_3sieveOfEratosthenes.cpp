#include<iostream>
#include<vector>

using namespace std;

void sieveOfEratosthenes(int N){
    vector<bool>isPrime(N + 1, true);
    // 0 T, 1 T, 2 T, 3 T, 4 T, 5 T, 6 T ...............

    for(int i = 2; i < N; i++){
        if(isPrime[i]){
            cout << i << " ";

            for(int j = i * 2; j < N; j = j + i){
                isPrime[j] = false;
            }
        }
    }
}

int main(){
    int N = 100;
    
    sieveOfEratosthenes(N);

    return 0;
}