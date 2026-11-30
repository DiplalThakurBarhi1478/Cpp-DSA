#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int maxColumnSum(int mat[][3], int cols, int rows){

    //traversing the 2d array and finding the maximum of the column sum in teh 2d array. 

    int maxSum = -1000;

    for(int j = 0; j < cols; j++){

        int sum = 0;

        for(int i = 0; i < rows; i++){

            sum += mat[i][j];
            
        }
        
        maxSum = max(maxSum, sum);
    }

    return maxSum;
}

int main(){
    int matrix [4][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int cols = 3;
    int rows = 3;

    cout << "Maximum Column Sum is : " << maxColumnSum(matrix, cols, rows);

    return 0;
}