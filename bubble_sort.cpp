#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
// define the bubble sort function!
int comparator_A(int a , int b){
    return a>b;
}
int comparator_B(int a , int b){
    return b>a;
}
void bubble_sort(vector<int>&A,int(*c)(int,int)){   
    int n=A.size();
    for(int i=0;i<n-1;i++){
    int flag=0;
        for(int j=0;j<n-i-1;j++){
            if(c(A[j],A[j+1])){
                swap(A[j],A[j+1]);
                flag++;
            }
        }
        if(!flag) break;
        }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> array_1={9,-1,2,7,11,15};
    bubble_sort(array_1,comparator_A);
    for(int i:array_1){
    cout<<i<<"\n";
    }
    return 0;

}