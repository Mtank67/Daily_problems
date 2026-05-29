#include<iostream>
#include<vector>
using namespace std;
int totalFruit(vector<int>& fruits) {
        int i1=0,i2=-1;
        for(int i=1;i<fruits.size();i++){
            if(fruits[i]!=fruits[0]){
                i2=i;
                break;
            }
        }
        if(i2==-1)
        return fruits.size();
        int l=i1,r=i2+1,max=0;
        while(r<fruits.size()){
            if(fruits[r]==fruits[i1]||fruits[r]==fruits[i2]){
                r++;
                continue;
            }
            max=max>r-l?max:r-l;
            l=i2;
            i1=i2;
            i2=r;
            r++;
        }
        max=max>r-l?max:r-l;

        return max;
    }


int main(){
    vector<int>trial={0,1,2,2,3,4,4,3,3,3};
    cout<<totalFruit(trial);

    return 0;
}