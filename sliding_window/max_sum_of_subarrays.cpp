#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
long long maximumSubarraySum(vector<int>& nums, int k) {
        long long sum,max_sum=0;
        int valid=1;
        unordered_map<int,int>freq_map;
        for(int i=0;i<k;i++){
            freq_map[nums[i]]++;
            sum+=nums[i];
        }    
        if(freq_map.size()==k)
        max_sum=sum;
        
        int l=0,r=k;
        while(r<nums.size()){
            sum-=nums[l];
            freq_map[nums[l]]--;
            l++;
            if(freq_map[nums[l]]==0){
                freq_map.erase(nums[l]);
            }
            sum+=nums[r];
            freq_map[nums[r]]++;
            r++;
            if(freq_map.size()==k){
                max_sum=max_sum>sum?max_sum:sum;
            }
        }
        
        
        return max_sum;
    }
int main(){
    vector<int>nums={1,5,4,2,9,9,9};
    cout<<maximumSubarraySum(nums,3);
return 0;
}