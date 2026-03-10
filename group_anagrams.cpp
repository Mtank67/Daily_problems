#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;
vector<vector<string>>groupAnagrams(vector<string>&s){
    if(s.empty())
    return {{""}};
vector<bool>grouped(s.size(),false);
vector<vector<string>>result;
for(int i=0;i<s.size();i++){
// we will from a group of anagrams corresponding to each of the string element!
if(grouped[i]) continue;
vector<string>unit;
unit.push_back(s[i]);
grouped[i]=true;
for(int j=i+1;j<s.size();j++){
    // we will create a unordered_map for each of the string element!
    if(s[j].length()!=s[i].length())
    continue;
    unordered_map<char,int>elements;
    for(char c:s[j])
        elements[c]++;
    // now that the hash map is created;
    int check=1;
    for(char c:s[i]){
        if(elements.find(c)!=elements.end()&&elements[c]>0)
        elements[c]--;
        else{
            check=0;
            break;
        }
    }
    if(check)// that means if its a match! then push it in unit and mark it as grouped!
    {
        unit.push_back(s[j]);
        grouped[j]=true;

    }
}
// for each element , we will push its group anagram in result;
result.push_back(unit);
}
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