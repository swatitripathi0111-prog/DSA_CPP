#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<vector<int>>  updateMatrix(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<int>> ans(n,vector<int>(m,0));
    vector<vector<bool>> vis(n,vector<bool>(m,false));
    queue<pair<pair<int,int>,int>> q;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
         if(grid[i][j] == 0){
            q.push({{i,j},0});
            vis[i][j] = true;
            ans[i][j] = 0;
         }
        }
    }

    while(q.size() > 0){
      int i = q.front().first.first;
      int j= q.front().first.second;
      int dist = q.front().second;
      q.pop();

      if(i-1 >= 0 && !vis[i-1][j]){
        q.push({{i-1,j},dist+1});
            vis[i-1][j] = true;
            ans[i-1][j] = dist+1;
      }
      if(j+1 < m && !vis[i][j+1]){
        q.push({{i,j+1},dist+1});
            vis[i][j+1] = true;
            ans[i][j+1] = dist+1;
      }
      if(i+1 < n && !vis[i+1][j]){
        q.push({{i+1,j},dist+1});
            vis[i+1][j] = true;
            ans[i+1][j] = dist+1;
      }
      if(j-1 >= 0 && !vis[i][j-1]){
        q.push({{i,j-1},dist+1});
            vis[i][j-1] = true;
            ans[i][j-1] = dist+1;
      }
    }
    return ans;
}
int main(){
vector<vector<int>> grid = {{0,0,0},{0,1,0},{1,1,1}};
vector<vector<int>> ans = updateMatrix(grid);
for(int i=0;i<ans.size();i++){
    for(int j=0;j<ans[0].size();j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
}
return 0;
}