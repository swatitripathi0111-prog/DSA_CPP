#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
void MajorityElement(vector<int> nums){
    int n = nums.size();
    unordered_map<int,int> m;//key->element,val->frequency
    for(int i=0;i<n;i++){
      if(m.count(nums[i]) == 1){
        m[nums[i]]++;
      }else{
        m[nums[i]] = 1;
      }
    }
    for(pair<int,int> p : m){
        if(p.second > n/3){
          cout<<p.first<<",";
        }
    }
}
int main(){
vector<int> nums = {1,3,2,5,1,3,1,5,1};
MajorityElement(nums);
return 0;
}