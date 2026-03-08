#include<iostream>
#include<vector>
using namespace std;
void backtrack(vector<int>&nums,vector<int>&permutations,vector<bool>&used,vector<vector<int>>&result){
    // Base case:
    if(permutations.size()==nums.size()){
        result.push_back(permutations);
        return;
    }
    //recurssive step:
    for(int i=0;i<nums.size();i++){
        if(!used[i]){
            permutations.push_back(nums[i]);
            used[i]=true;
            backtrack(nums,permutations,used,result);
            permutations.pop_back();
            used[i]=false;
        }
    }

    return ;
}
vector<vector<int>>permutate(vector<int>&nums){
    vector<vector<int>>result;
    vector<bool>used(nums.size(),false);
    vector<int>permutations;
    backtrack(nums,permutations,used,result);
    return result;
}
int main(){
vector<int>nums={1,2,3};
vector<vector<int>> result=permutate(nums);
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
