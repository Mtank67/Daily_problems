#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int isVowel(char k){
        string vowel="aeiou";
        return vowel.find(k)!=string::npos;
    }
int maxVowels(string s, int k) {
        
            int l=0,r=0,count=0,max_count=0;
            for(;r<k;r++){
                if(isVowel(s[r]))
                count++;
            }
            max_count=count;
            while(r<s.length()){
                if(isVowel(s[l]))
                count--;
                if(isVowel(s[r]))
                count++;
            l++;
            r++;
            max_count=max(count,max_count);
            }
            return max_count;
    }

int main(){
string s = "abciiidef";
int count=maxVowels(s,3);
cout<<count;

return 0;
}