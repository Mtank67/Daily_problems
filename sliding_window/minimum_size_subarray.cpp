#include<iostream>
#include<vector>
using namespace std;
int minSubArrayLen(int target, vector<int>& nums) {
        int l=0,r=0;
        int sum=0,length=0;
        while(r<nums.size()){
        sum+=nums[r];
        r++;
        while(sum>=target){
            length=length!=0?min(r-l,length):r-l;
            sum-=nums[l];
            l++;
        }    
        }
        return length;
    }