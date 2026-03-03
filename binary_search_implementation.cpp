#include<iostream>
#include<vector>
using namespace std;
int binary_search(vector<int>&num1, int target,int low,int high){
    if(low<high){
        int mid=low+(high-low)/2;
        if(num1[mid]==target)
        return mid;
        if(num1[mid]<target)
        return binary_search(num1,target,mid+1,high);
        else
        return binary_search(num1,target,low,mid-1);
    }
    return num1[low]==target?low:-1;
}
int main(){
    vector<int> sorted_array={1,4,5,7,9,12,15,18,19,22,25,29,40,50};
    int indx=binary_search(sorted_array,12,0,13);
    cout<<indx;
    return 0;
}
