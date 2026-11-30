#include<iostream>
#include<vector>

using namespace std;

bool linearSearch(int mat[][3], int cols, int rows, int key){
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            if(mat[i][j] == key){
                return true;
            }
        }
    }

    return false;
}

int main(){
    int matrix [4][3] = {{1,2,3}, {4,5,6}, {7,8,9}, {10,11,12}};
    int key = 19;
    int cols = 3;
    int rows = 4;

    if(linearSearch(matrix, cols, rows, key)){
        cout << "found" << endl;
    }
    else{
        cout << "Not found" << endl;
    }

    return 0;
}