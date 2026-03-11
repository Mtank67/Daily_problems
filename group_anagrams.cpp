#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
#include<algorithm>
using namespace std;
vector<vector<string>>groupAnagrams(vector<string>&s){
// we will create a unordered_map;
unordered_map<string,vector<string>>groups;
for(string s0:s){
    string s1 =s0;
    sort(s1.begin(),s1.end());
    groups[s1].push_back(s0);
}
// now the unordered_map contains all the groups,lets iterate through it
vector<vector<string>>result;
for(const auto& anagram:groups)
result.push_back(anagram.second);

return result;
}

int main(){
    vector<string>strs1={"eat","tea","tan","ate","nat","bat"};
    vector<vector<string>>result1=groupAnagrams(strs1);
    vector<string>strs2={""};
    vector<vector<string>>result2=groupAnagrams(strs2);

    for(int i=0;i<result2.size();i++){
        cout<<"{";
        for(string s:result2[i]){
            cout<<s<<" ";
        }
        cout<<"}";
    }
    return 0;
}