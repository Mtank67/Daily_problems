#include<iostream>
#include<vector>
#include<string>
using namespace std;
vector<int> findAngarams(string s, string p){
vector<int>result;
vector<int>hashP(26,0);
vector<int>hashS(26,0);
for(int i=0;i<p.length();i++){
    hashP[p[i]-'a']++;
    hashS[s[i]-'a']++;
}
int matches=0;
for(int i=0;i<26;i++){
    if(hashP[i]==hashS[i]){
        matches++;
    }
}
int l=0,r=p.length();
while(r<s.length()){
    if(matches==26)
    result.push_back(l);
    // shift the window towards right;
    int index=s[r]-'a';
    hashS[index]++;
    if(hashS[index]==hashP[index]){
        matches++;
    }
    else if(hashS[index]==hashP[index]+1){
        matches--;
    }
    r++;

    index=s[l]-'a';
    hashS[index]--;
    if(hashS[index]==hashP[index]){
        matches++;
    }
    else if(hashS[index]==hashP[index]-1){
        matches--;
    }
    l++;

}

return result;

}
int main(){
    string s="cbaebabacd";
    string p="abc";
    vector<int>result=findAngarams(s,p);
    for(int i:result){
        cout<<i<<'\n';
    }

    return 0;
}