#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<char> stringCompression(vector<char>& arr){
    vector<char> ans;
    int n = arr.size();

    for(int i = 0; i < n; i++){
        char current = arr[i];
        int count = 0;

        while(i < n && arr[i] == current){
            count++;
            i++;
        }

        ans.push_back(current);

        if(count > 1){
            string ch = to_string(count);
            for(char c : ch){
                ans.push_back(c);
            }
        }

        i--;
    }

    return ans;
}

int main(){
    vector<char>arr = {'a', 'a', 'b', 'b', 'c', 'c', 'c'}; // result {'a', '2', 'b', '2', 'c', '3'}

    vector<char> result = stringCompression(arr);

    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }

    return 0;
}