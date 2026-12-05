#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>

using namespace std;

void findMissAndRepeat(vector<vector<int>> mat){
    
    unordered_set<int> m;
    vector<int> ans;
    int n = mat.size();
    int a; // repeating
    int b; // missing

    int sum = 0;

    for(int i = 0; i < mat.size(); i++){
        for(int j = 0; j < mat.size(); j++){
            
            if(m.find(mat[i][j]) != m.end()){
                a = mat[i][j];
            }
            else{
                m.insert(mat[i][j]);
                sum += mat[i][j];
            }
            
        }
    }

    int total = 0;

    for(int i = 1; i <= n * n; i++){
        total += i;
    }

    b = total - sum;

    cout << "Repeating : " << a << ", Missing : " << b;


}

int main(){
    vector<vector<int>> matrix = {{9, 1, 7}, {8, 9, 2}, {3, 4, 6}};

    findMissAndRepeat(matrix);

    return 0;
}