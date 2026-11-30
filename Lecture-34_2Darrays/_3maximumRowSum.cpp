#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int maxRowSum(int mat[][3], int cols, int rows){
    int maxSum = -100;
    for(int i = 0; i < rows; i++){
        int sum = 0;
        for(int j = 0; j < cols; j++){
            sum += mat[i][j];
        }
        
        maxSum = max(maxSum, sum);
    }

    return maxSum;
}

int main(){
    int matrix [4][3] = {{1,2,3}, {4,5,6}, {7,8,9}, {10,11,12}};
    int cols = 3;
    int rows = 4;

    cout << "Maximum Row Sum is : " << maxRowSum(matrix, cols, rows);

    return 0;
}