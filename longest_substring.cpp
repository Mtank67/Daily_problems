#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
 int lengthOfLongestSubstring(string s) {
        if(s.empty())
        return 0;
        int n=s.size();
        unordered_map<char,int>elements;
        int start=0,end=1;
        int current_length=1;
        int max_length=1;
        elements[s[0]]=0;
        while(end<n){
            if(elements.find(s[end])!=elements.end()&&elements[s[end]]>=start)//checks whether the character exist and if yes then whether it
            // exist in my current window!
            start=elements[s[end]]+1;//changes the window!
            elements[s[end]]=end;//basically uppdates the index of the character for the latest window or include it if it doesnt exost already!
            current_length=end-start+1;
            max_length=max(max_length,current_length);
            end++;
        }
        return max_length;
    }
int main(){

    return 0;
}