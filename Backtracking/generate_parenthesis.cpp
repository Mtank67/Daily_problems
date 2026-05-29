#include<iostream>
#include<vector>
#include<string>
using namespace std;
void backtrack(string&para,string&current,int start_index,vector<string>&result,int count){
    // start_index here is a pointer to the starting poition in c++?
    // base case:
    if(para.length()==current.length()){
        result.push_back(current);
        return;
    }
    // recurssive step:
    for(int i=start_index;i<para.length();i++){
        if(i>start_index&&para[i]==para[i-1])
        continue;
        //for opening bracket , there is no as such restriction!
        if(para[i]=='('){
            current.push_back('(');
            backtrack(para,current,i+1,result,count+1);
        }
        else{ if(count){
            current.push_back(')');
            backtrack(para,current,i+1,result,count-1);
    
        }
        else continue;
    }
        // undo the choice for creating other possible branches:
        current.pop_back();
        }
    return ;
    }
vector<string> generateParenthesis(int n){
    //lets create the parenthesis string!
    string para;
    para.append(n,'(');
    para.append(n,')');
    string current;
    vector<string>result;
    int count=0;
    backtrack(para,current,0,result,count);
    return result;
}
int main(){
    vector<string>result=generateParenthesis(3);
    for(string s:result){
        cout<<s<<" ";
    }
    return 0;
}
