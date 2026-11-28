#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>
using namespace std;
vector<int> topKFrequent(vector<int>& nums, int k){
 vector<int> ans; 
 priority_queue<pair<int,int>, vector<pair<int,int>>,greater<pair<int,int>>> pq;//freq,ele
 unordered_map<int,int> freq;//ele,freq
 for(int el : nums){
    freq[el]++;
 }
 for(pair<int,int> p : freq){
    pq.push({p.second,p.first});
    if(pq.size() > k){
        pq.pop();
    }
 }
 while(!pq.empty()){
  ans.push_back(pq.top().second);
  pq.pop();
 }
 return ans;
}
int main(){
vector<int> nums = {1,2,1,2,1,2,3,1,3,2};
int k = 2;
 vector<int> ans = topKFrequent(nums,k);
 for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
 }
return 0;
}