#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        // assuming that nums1 size is smaller than nums2;
        if(nums1.size()>nums2.size())
        return findMedianSortedArrays(nums2,nums1);
        int m,n;
        m=nums1.size();
        n=nums2.size();
        int low=0,high=m;
        while(low<=high){
        int cut1=low+(high-low)/2;
        // cut 1 basically represent the number of elements that num1 will contribute
        int cut2=(m+n+1)/2-cut1;
        int l1=(cut1==0)?INT_MIN:nums1[cut1-1];
        int r1=(cut1==m)?INT_MAX:nums1[cut1];

        int l2=(cut2==0)?INT_MIN:nums2[cut2-1];
        int r2=(cut2==n)?INT_MAX:nums2[cut2];

        if(max(l1,l2)<=min(r1,r2))
        return((m+n)%2==0?((max(l1,l2)+min(r1,r2))/2.0):max(l1,l2));
        
        if(l1>r2)
        // that means we have included  too many elements from left from num1
        high=cut1-1;
        else
        // we have included less elements
        low=cut1+1;
    }

    return 0.0;
}
int main(){
    
    return 0;
}

//THIS IS A FANTASTIC PROBLEM AND IT REALLY TASTE HOW WELL DO YOU UNDERSTAND
//BINARY SEARCH!