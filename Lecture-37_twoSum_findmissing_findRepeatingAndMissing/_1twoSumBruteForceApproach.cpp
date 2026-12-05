#include<iostream>
#include<vector>

using namespace std;

void twoSum(vector<int> vec, int target){
    for(int i = 0; i < vec.size(); i++){
        for(int j = i + 1; j < vec.size(); j++){
            if(vec[i] + vec[j] ==  target){
                cout << "{" << i << "," << j << "}" << endl;
            }
        }
    }
}

int main(){
    vector<int> vec = {1, 2, 3, 5, 7, 4, 8};
    int target = 9;

    twoSum(vec, target);

    return 0;
}