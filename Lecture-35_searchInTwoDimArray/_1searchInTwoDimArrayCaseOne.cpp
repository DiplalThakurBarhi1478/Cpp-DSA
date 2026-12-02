#include<iostream>
#include<vector>

using namespace std;

bool found(vector<vector<int>> mat, int stRow, int target){
    int st = 0;
    int end = mat[stRow].size() - 1;

    while(st <= end){
        
        int mid = st + (end - st)/2;

        if(mat[stRow][mid] == target){
            return true;
        }

        if(target < mat[stRow][mid]){
            end = mid - 1;
        }

        if(target > mat[stRow][mid]){
            st = mid + 1;
        }
    }

    return false;
}

bool searchIn2D(vector<vector<int>> mat, int target){
    int m = mat.size();
    int n = mat[0].size();

    int stRow = 0;
    int endRow = m - 1;

    while(stRow <= endRow){

        int mid = stRow + (endRow - stRow)/2;

        if(target >= mat[mid][0] && target <= mat[mid][n - 1]){
            return found(mat, mid, target);
        }

        if(target < mat[mid][0]){
            endRow = mid - 1;
        }

        if(target > mat[mid][0]){
            stRow = mid + 1;
        }
    }

    return false;
}

int main(){
    vector<vector<int>> matrix = {{1,2,3}, {4,5,6}, {7,8,9}};
    int target = 5;

    cout << searchIn2D(matrix, target);
  
}
