#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int diagonalSum(int mat[][3], int rows, int cols){

    int sum = 0;

    if(rows%2 == 0){
        
        int pdSum = 0;

        for(int i = 0; i < rows; i++){
            pdSum += mat[i][i];
        }

        int sdSum = 0;

        for(int i = 0; i < rows; i++){
            sdSum += mat[i][cols - i - 1];
        }

        sum = pdSum + sdSum;

    }
    else{
        int pdSum = 0;

        for(int i = 0; i < rows; i++){
            pdSum += mat[i][i];
        }

        int sdSum = 0;

        for(int i = 0; i < rows; i++){
            sdSum += mat[i][cols - i - 1];
            if(i == cols - i - 1){
                sdSum -= mat[i][i];
            }
        }

        sum = pdSum + sdSum;

    }


    return sum;
}

int main(){
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    int rows = 3;
    int cols = 3;

    cout << diagonalSum(matrix, rows, cols);

    return 0;
}

// X