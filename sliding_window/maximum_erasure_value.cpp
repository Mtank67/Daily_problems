#include<iostream>
#include<vector>
#include<set>
using namespace std;
int maximumUniqueSubarray(vector<int>& nums){
    set<int>elements;
    int l=0,r=0,sum=0,max_sum=0;
    while(r<nums.size()){
        if(elements.find(nums[r])!=elements.end()){
            while(elements.find(nums[r]) != elements.end()){
                sum-=nums[l];
                elements.erase(nums[l]);
                l++;
            }
        }
        sum+=nums[r];
        max_sum=max_sum>sum?max_sum:sum;
        elements.insert(nums[r]);
        r++;
}
    return max_sum;
}
int main(){
    vector<int>nums={4,2,4,5,6};
    cout<<maximumUniqueSubarray(nums);

    return 0;
}