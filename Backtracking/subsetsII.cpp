#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void backtrack(vector<int>&nums,int last_exclude,vector<int>&subset,int index,vector<vector<int>>&result){
    //base case:
    if(index==nums.size()){
        result.push_back(subset);
        return;
    }

    //recurssive step;
    // we will include only if its not the same previous number which we excluded
    if(nums[index]!=last_exclude){
        // include branch
        subset.push_back(nums[index]);
        // will be passing -11 because we didn't exclude anything
        backtrack(nums,-11,subset,index+1,result);
        // coming back to the prev state by popping:(undo the choice)
        subset.pop_back();
    }
    // exclude branch!
    backtrack(nums,nums[index],subset,index+1,result);
return;
}
vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>result;
        vector<int>subset;
        int last_exclude=-11;
        backtrack(nums,last_exclude,subset,0,result);
        return result;
    }
int main(){
vector<int>nums={2,1,2};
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