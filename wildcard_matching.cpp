// this is an extremely interesting and challenging problem!
//And actual growth happens from atleast attempting hard problems
// i have somehow figured out the brute force logic of it
#include<iostream>
#include<string>
using namespace std;
bool helper(string &s, string &p , int i,int j){
    if(i==s.length()&&j==p.length())
    return true; 

    if(j==p.length()&&i<s.length())
    return false;

    if(i==s.length()&&j<p.length()){
        for(j=j;j<p.length();j++){
            if(p[j]!='*') return false;
        }
        return true;
    }

    if (p[j] == s[i] || p[j] == '?') {
            return helper(s, p, i + 1, j + 1);
        }

    if (p[j] == '*') {
            bool eatsNothing = helper(s, p, i, j + 1); 
            bool eatsSomething = helper(s, p, i + 1, j);
            return eatsNothing || eatsSomething;
        }
    return false;
}
bool isMatch(string s, string p) {
    return helper(s,p,0,0);
    }
int main(){
    string a="adceb";
    string p="*a*b";
    cout<<isMatch(a,p);

    return 0;
}

//This is the brute force approach and it will give you TLE as string length increases
// the time complexity grows exponentially!