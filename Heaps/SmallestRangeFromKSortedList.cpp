#include<iostream>
#include<vector>
#include<climits>
#include<queue>
using namespace std;
vector<int> smallestRange(vector<vector<int>>& nums) {
    int k = nums.size();
    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> pq;
    int MaxEle = INT_MIN;
    for(int i=0;i<k;i++){
    pq.push({nums[i][0],i,0});
    MaxEle = max(MaxEle,nums[i][0]);
    }
    vector<int> resultRange = {-1000000,1000000};

    while(!pq.empty()){
    vector<int> Curr = pq.top();
    pq.pop();

    int MinEle = Curr[0];
    int ListIdx = Curr[1];
    int idx = Curr[2];

    if(MaxEle - MinEle < resultRange[1] - resultRange[0]){
        resultRange[0] = MinEle;
        resultRange[1] = MaxEle;
    }
    if(idx+1 < nums[ListIdx].size()){
        int NextElement = nums[ListIdx][idx+1];
        pq.push({NextElement,ListIdx,idx+1});
        MaxEle = max(MaxEle,NextElement);
    }else{
        break;
    }
    }
    return resultRange;
}
int main(){
vector<vector<int>> nums = {{4,10,15,24,26},{0,9,12,20},{5,18,22,30}};
vector<int> ans = smallestRange(nums);
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
return 0;
}
