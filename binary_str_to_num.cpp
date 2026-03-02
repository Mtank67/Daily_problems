#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int convert_to_decimal(string a){
    int num_a=0;
    int exp=1;
   int size=a.size();
   for(int i=size-1;i>=0;i--){
    num_a+=(a[i]-'0')*exp;
    exp*=2;
   }
   return num_a;
}
string convert_to_binary(int num){
    if(!num)
    return "0";
    string binary_equivalent="";
    while(num){
        char c=(num%2)+'0';
        num/=2;
        binary_equivalent.push_back(c);
    }
    reverse(binary_equivalent.begin(),binary_equivalent.end());
    return binary_equivalent;
}
string add_binary(string a, string b){
    int num_a=convert_to_decimal(a);
    int num_b=convert_to_decimal(b);
    int sum=num_a+num_b;
    return convert_to_binary(sum);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
   string a="1010";
   string b="1011";
   string sum=add_binary(a,b);

   cout<<sum;

return 0;
}

// The problem with this code is that it relies on conversion from string to the integer!
// for long number the variable exp here cant store it full because of the 32 bit
// constraint resulting in integer flow