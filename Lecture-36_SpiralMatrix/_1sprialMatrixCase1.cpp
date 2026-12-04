#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<int> spiralMatrix(vector<vector<int>> mat){

    vector<int> ans;

    int m = mat.size();
    int n = mat[0].size();

    int stRow = 0;
    int stCol = 0;
    int endRow = m - 1;
    int endCol = n - 1;
    
    while(stRow <= endRow && stCol <= endCol){
        //top
        for(int j = stCol; j <= endCol; j++){
            ans.push_back(mat[stRow][j]);
        }
        stRow++;

        //right
        for(int i = stRow; i <= endRow; i++){
            ans.push_back(mat[i][endCol]);
        }
        endCol--;

        //bottom
        if(stCol <= endCol){
            for(int j = endCol; j >= stCol; j--){
                ans.push_back(mat[endRow][j]);
            }
            endRow--;
        }

        //left
        if(stRow <= endRow){
            for(int i = endRow; i >= stRow; i--){
                ans.push_back(mat[i][stCol]);
            }
            stCol++;
        }

    }

    return ans;
}

void printResult(vector<int> res){
    for(int i = 0; i < res.size(); i++){
        cout << res[i] << " ";
    }
}

int main(){
    vector<vector<int>> matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12}, {13, 14, 15, 16}};

    vector<int> result = spiralMatrix(matrix);

    printResult(result);

    return 0;
}