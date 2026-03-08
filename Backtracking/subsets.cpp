// you have 2 find the possible subsets of the given array!
#include<iostream>
#include<vector>
using namespace std;

// whats the starategy ! we are going to iterate through the set(but not using loop) and at each
//step we are going to ask whether we have to include this element or we have 
// to move forward withouth including it!
// how you have to visualise that you are making a particular choice is that you 
// can imagine you are at certain index and you have an  somewhat partially 
// prepared set already and now you decide to include that 

void backtrack(vector<int>&set,vector<vector<int>>&result,vector<int>&subset,int index){
    if(index==set.size()){
        result.push_back(subset);
        return;
    }
    subset.push_back(set[index]);// include
    backtrack(set,result,subset,index+1);
    subset.pop_back();
    backtrack(set,result,subset,index+1);//exclude

    return;
}

vector<vector<int>>powerSet(vector<int>set){
    vector<vector<int>>result;
    int index=0;
    vector<int>subset;
    backtrack(set,result,subset,0);

    return result;
}
int main(){
vector<int> set={1,2,3};
vector<vector<int>> result=powerSet(set);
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