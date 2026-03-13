#include<iostream>
#include<vector>
#include<unordered_map>
#include<utility>/// pair!
#include<algorithm>// sort
#include<functional>// greater
using namespace std;

vector<int> topKFrequent(vector<int>&nums,int k){
// first make a unordered_map with frequency count!
// then we will use a vector with pairs and sort it with frequency 
// then we will use a resultant vector in which we will put the most frequent element
unordered_map<int,int> map_elements;
for(int i=0;i<nums.size();i++)
    map_elements[nums[i]]++;
vector<pair<int ,int>>vec;
for(auto const& p:map_elements){
    vec.push_back({p.second,p.first});
}
// now we have the pairs
sort(vec.begin(),vec.end(),[](const auto&a,const auto&b){
    return a.first>b.first;// true if first  value is larger!
});
vector<int>result;
for(int i=0;i<k;i++){
    result.push_back(vec[i].second);
}
return result;

}

int main(){
vector<int> examp={1,1,1,2,2,3};
vector<int>result=topKFrequent(examp,2);
for(int element:result){
    cout<<element<<" ";
}

return 0;
}