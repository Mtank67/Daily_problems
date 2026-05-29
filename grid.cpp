#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int max_freq=n*(n-1);
        unordered_map<int,int>freq_map;
        int total=n*n;
        int input;
        int valid=1;
        while(total--){
            cin>>input;
            freq_map[input]++;
            //we get the frequency of it!
            if(freq_map[input]>max_freq){
                valid=0;
            }
        }
        if(valid)
        cout<<"YES\n";
        else
        cout<<"NO\n";
    }


    return 0;
}