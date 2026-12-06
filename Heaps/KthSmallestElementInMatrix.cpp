#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int kthSmallest(vector<vector<int>>& matrix, int k) {
    int n = matrix.size();
    int m = matrix[0].size();
    priority_queue<pair<int, pair<int,int>>,vector<pair<int, pair<int,int>>>,greater<pair<int, pair<int,int>>>> pq;//{value,row,col}
    for(int i=0;i<matrix.size();i++){
        pq.push({matrix[i][0],{i,0}});
    }
    int count = 0;
    while(!pq.empty()){
    auto p = pq.top();
    pq.pop();
    int val = p.first;
    int r = p.second.first;
    int c = p.second.second;
    count++;
    if(count == k){
     return val;
    }
    if(c+1 < m){
    pq.push({matrix[r][c+1],{r,c+1}});
    }
    }
    return pq.top().first;
}
int main(){
vector<vector<int>> matrix = {{1,5,9},{10,11,13},{12,13,15}};
int k = 8;
cout<<kthSmallest(matrix,k)<<endl;
return 0;
}