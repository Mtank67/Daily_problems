// you will be given a string digit and you basically have to give the possible combination that it represetn
#include<iostream>
#include<string>
#include<vector>
#include<unordered_map>
using namespace std;
void backtrack(string&digits,vector<string>&mapping,int start_index,string&current,vector<string>&result){
    // base case:
    // start_index is pointer to the a digit in the dig string
    if(current.size()==digits.size()){
        result.push_back(current);
        return;
    }
    // recurssive step:
    int dig=digits[start_index]-'0';
    string mapped_string=mapping[dig-2];
    // we will create branches for each of these 
    for(int i=0;i<mapped_string.size();i++){
        current.push_back(mapped_string[i]);
        //explore
        backtrack(digits,mapping,start_index+1,current,result);
        // undo the choice
        current.pop_back();
    }
}
vector<string> letterCombinations(string digits) {
     vector<string>result;
     vector<string>mapping={"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
     string current;
     backtrack(digits,mapping,0,current,result);
     return result;
    }

int main(){
    string digits="23";
    vector<string>result=letterCombinations(digits);
    for(string s:result){
        cout<<s<<" ";
    }

    return 0;
}
