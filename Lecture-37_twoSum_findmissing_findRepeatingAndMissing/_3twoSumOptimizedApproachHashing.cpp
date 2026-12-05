#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>

using namespace std;

vector<int> twoSum(vector<int> arr, int tar){

    unordered_map<int, int> m;
    vector<int> ans;

    for(int i = 0; i < arr.size(); i++){
        int first = arr[i];

        int second = tar - first;

        if(m.find(second) != m.end()){
            ans.push_back(i);
            ans.push_back(m[second]);
            break;
        }

        m[first] = i;
    }
    return ans;
}

int main(){ 
    vector<int> arr = {1,2, 3, 5, 8};
    int target = 7;
    vector<int> ans = twoSum(arr, target);

    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " "; 
    }
    return 0;
}

