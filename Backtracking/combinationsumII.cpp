#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
    void backtrack(vector<int>&candidates,vector<int>&combinations,int start_index,int target,vector<vector<int>>&result){
        if(target==0){
            result.push_back(combinations);
            return;
        }
        if(target<0) return;
        // we will use loop to create branches for each level
        for(int i=start_index;i<candidates.size();i++){
            //condition for terminating repetitive branches:
            if(i>start_index&&candidates[i]==candidates[i-1]) continue;
            // create the branch and explore it!
            combinations.push_back(candidates[i]);
            backtrack(candidates,combinations,i+1,target-candidates[i],result);
            // undo the choice
            combinations.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>result;
        vector<int>combinations;
    backtrack(candidates,combinations,0,target,result);
        return result;
    }


int main(){
    vector<int>candidates={10,1,2,7,6,1,5};
    int target=8;
    vector<vector<int>>result=combinationSum2(candidates,target);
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
return 0;    
}



