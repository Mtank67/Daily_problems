#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int maxima(vector<int>&nums){
    int max=nums[0];
    for(int i=1;i<nums.size();i++){
        if(nums[i]>max)
        max=nums[i];
    }
    return max;
}
int characterReplacement(string s, int k){
    vector<int>freq_map(26,0);
    int l=0,r=0,max_window=0;
    while(r<s.length()){
        freq_map[s[r]-'A']++;
        int max_freq=maxima(freq_map);
        int window=r-l+1;
        if(window-max_freq<=k){
            max_window=max(max_window,window);
        }
        else{
            while(window-max_freq>k){
                freq_map[s[l]-'A']--;
                max_freq=maxima(freq_map);
                l++;
                window=r-l+1;
            }
        }
        r++;
    }
    return max_window;
}
int main(){
    string s="ABBBABAB";
    cout<<characterReplacement(s,2);

    return 0;
}