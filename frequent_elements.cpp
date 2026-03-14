#include<iostream>
#include<vector>
#include<unordered_map>
#include<queue>
#include<utility>/// pair!
#include<functional>// greater
using namespace std;

vector<int> topKFrequent(vector<int>&nums,int k){
// first make a unordered_map with frequency count!
// then we will use a vector with pairs and sort it with frequency 
// then we will use a resultant vector in which we will put the most frequent element
unordered_map<int,int> map_elements;
for(int i=0;i<nums.size();i++)
    map_elements[nums[i]]++;
// now that we have the map , will set up a mini heap of size k and push the elmenets
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>minHeap;
for(const auto& entry:map_elements){
    minHeap.push({entry.second,entry.first});
    if(minHeap.size()>k)
    minHeap.pop();
}
// now we will create a vector result and store these elements
vector<int>result;
while(!minHeap.empty()){
    result.push_back(minHeap.top().second);
    minHeap.pop();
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