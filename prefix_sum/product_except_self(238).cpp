#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>array;
        array.push_back(1);
        for(int i=1;i<nums.size();i++){
            int value=array[i-1]*nums[i-1];
            array.push_back(value);
        }
        int product_right=1;
        for(int i=nums.size()-1;i>=0;i--){
            array[i]*=product_right;
            product_right*=nums[i];
        }
        return array;
    }
};