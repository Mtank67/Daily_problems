#include<iostream>
#include<vector>
using namespace std;
bool search(vector<int>& nums, int target) {
    int low=0,high=nums.size()-1;
    // in case the nums is empty then nums.size() give 0 which is of 
    // type size_t and 0-1 will give 18,446,744,073,709,551,615, because of 
    // wrap around and so on entering the while loop it will eventually land 
    // out of index error!
    if(nums.empty()) return false;
    while(low<high){
        int mid=low+(high-low)/2;
        if(nums[mid]==target)
        return true;
        if(nums[mid]==nums[low]&&nums[mid]==nums[high]){
            low++;
            high--;
            continue;
        }
        if(nums[mid]>=nums[low]){
            //left half is sorted;
            if(target<nums[mid]&&target>=nums[low])
                high=mid-1;
            else
            low=mid+1;
        }
        else{
            if(target>nums[mid]&&target<=nums[high])
                low=mid+1;
            else
            high=mid-1;
        }
    }
    return false;
}
int main(){
    vector<int> elements={1,1,1,1,1};
    cout<<search(elements,2);

    return 0;
}