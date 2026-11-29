#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

string reverseString(string s){
    reverse(s.begin(), s.end());
    string ans = "";
    
    for(int i = 0; i < s.length(); i++){
        string word = "";

        while(s[i] != ' ' && i < s.length()){
            word += s[i];
            i++;
        }

        reverse(word.begin(), word.end());
        
        if(word.length() > 0){
            ans = ans + " " + word;
        }
    }

    return ans;
    
}

int main(){
    string s = "the pen is blue";
    cout << reverseString(s);
    return 0;
}