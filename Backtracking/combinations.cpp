#include<iostream>
#include<vector>
using namespace std;
void backtrack(int &n,int &k,vector<int>&combination,int start_index,vector<vector<int>>&result){
// base case:
if (combination.size()==k){
    result.push_back(combination);
    return;
}

// recurssive step;
for(int i=start_index;i<=n;i++){
combination.push_back(i);
backtrack(n,k,combination,i+1,result);
combination.pop_back();
}
return ;
}
vector<vector<int>> combine(int n, int k) {
vector<bool>used(n,false);
vector<int>combination;
combination.reserve(k);
vector<vector<int>>result;
int start_index=1;
backtrack(n,k,combination,start_index,result);
return result;
}

int main(){
vector<vector<int>> result=combine(4,2);
int n=result.size();
for(int i=0;i<n;i++){
    cout<<"{";
    for(int j=0;j<result[i].size();j++){
        if(j==result[i].size()-1){
            cout<<result[i][j];
        }
        else
        cout<<result[i][j]<<",";
    }
    cout<<"} ";
}
return 0;
}
