//two pointer approach

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void twoSum(vector<int> vec, int target){
    sort(vec.begin(), vec.end());

    int st = 0;
    int end = vec.size() - 1;

    while(st < end){
        if(vec[st] + vec[end] == target){
            cout << "{" << st << "," << end <<"}";
            st++;
            end--;
        }

        if(vec[st] + vec[end] > target){
            end--;
        }

        if(vec[st] + vec[end] < target){
            st++;
        }
    }
}

int main(){
    vector<int> vec = {1, 2, 3, 5, 7, 4, 8};
    int target = 9;

    twoSum(vec, target);

    return 0;
}