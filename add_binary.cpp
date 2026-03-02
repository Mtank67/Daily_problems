#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
vector<int>adddig(int a,int b){
    if(a==1&&b==1)
    return {0,1};
    if(a==1&&b==0)
    return {1,0};
    if(a==0&&b==0)
    return {0,0};
    
return {1,0};
}

string addBinary(string a,string b){
    int carry=0;
    string c="";
    vector<int>v1(2);
    vector<int>v2(2);
    int n=max(a.size(),b.size())-1;
    while(n>=0){
        char a1=n<a.size()?a[n]:'0';
        char a2=n<b.size()?b[n]:'0';
        v1=adddig(a1-'0',a2-'0');
        v2=adddig(v1[0],carry);
        carry=v1[1]|v2[1];
        char a3=v2[0]+'0';
        c.push_back(a3);
        n--;
    }
    if(carry){
        c.push_back('1');
    }
    reverse(c.begin(),c.end());
    return c;
}

int main(){
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);
   string a="1010";
   string b="1011";
   string sum=addBinary(a,b);
   cout<<sum;

   return 0;
}

// Again there is one problem with this code , you have made manual cases but you
//could have simply used or and operators to obtain sum and carry!
// int sum=dig1^dig2^carry_in;
// carry_in=(dig1 & dig2)|(carry_in&(dig1^dig2));
