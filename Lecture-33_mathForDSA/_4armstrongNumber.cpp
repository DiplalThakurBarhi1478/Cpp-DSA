#include<iostream>


using namespace std;

bool armstrongNumber(int num){

    int sumOfCubes = 0;
    int copyN = num;

    while(num != 0){
        int digit = num % 10;
        sumOfCubes += digit * digit * digit;
        num /= 10;
    }

    if(sumOfCubes == copyN){
        return true;
    }else{
        return false;
    }
}

int main(){
    int num = 100;

    if(armstrongNumber(num)){
        cout << "is Armstrong Number" << endl;
    }else{
        cout << "NOT Armstrong Number";
    }

    return 0;
}