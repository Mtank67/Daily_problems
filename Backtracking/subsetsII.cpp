#include<iostream>
#include<vector>
using namespace std;
void backtrack(vector<int>&nums,int&current,vector<int>&subset,int index,vector<vector<int>>&result){
    //base case:
    if(index==nums.size()){
        result.push_back(subset);
        return;
    }

    //recurssive step;
    if(nums[index]!=current){
        subset.push_back(nums[index]);
        current=-11;
        backtrack(nums,current,subset,index+1,result);
        current=nums[index];
        subset.pop_back();
        backtrack(nums,current,subset,index+1,result);
    }
    else backtrack(nums,current,subset,index+1,result);
return;
}
vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>result;
        vector<int>subset;
        int current=-11;
        backtrack(nums,current,subset,0,result);
        return result;
    }
int main(){
vector<int>nums={1,2,2};
vector<vector<int>> result=subsetsWithDup(nums);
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