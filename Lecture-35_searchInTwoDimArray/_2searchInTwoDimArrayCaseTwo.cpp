#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool searchInTwoDim(vector<vector<int>> mat, int target){
    int m = mat.size();
    int n = mat[0].size();

    int stRow = 0;
    int endCol = n - 1;

    while(stRow < m && endCol >= 0){
        if(mat[stRow][endCol] == target){
            return true;
        }

        if(target < mat[stRow][endCol]){
            endCol--;
        }

        if(target > mat[stRow][endCol]){
            stRow++;
        }
    }

    return false;
}

int main(){
    vector<vector<int>> matrix = {{1, 4, 7, 11, 14}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};

    int target = 13;

    cout << searchInTwoDim(matrix, target) << endl;

    return 0;
}