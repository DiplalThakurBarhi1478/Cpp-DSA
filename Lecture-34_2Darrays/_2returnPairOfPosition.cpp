#include<iostream>
#include<vector>

using namespace std;

pair<int, int> linearSearch(int mat[][3], int cols, int rows, int key){
    pair<int, int> ans;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            if(mat[i][j] == key){
                ans = {i, j};
                return ans;
            }
        }
    }
    return {-1, -1};
}

int main(){
    int matrix [4][3] = {{1,2,3}, {4,5,6}, {7,8,9}, {10,11,12}};
    int key = 18;
    int cols = 3;
    int rows = 4;

    pair<int, int> result = linearSearch(matrix, cols, rows, key);

    cout << result.first << "," << result.second;

    return 0;
}