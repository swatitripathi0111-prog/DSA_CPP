#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int closedIsland(vector<vector<int>>& grid){
  int n = grid.size();
  int m = grid[0].size();
  int ans = 0;
  queue<pair<int,int>> q;
  vector<vector<bool>> vis(n,vector<bool>(m,false));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(grid[i][j] == 0 && !vis[i][j]){
            q.push({i,j});
            vis[i][j] = true;
            bool flag = true;
            while(!q.empty()){
              int i = q.front().first;
              int j = q.front().second;
              q.pop();
              int row = i, col = j;
              if((row < 1 || row > n-2) || (col < 1 || col > m-2)){
                flag = false;
              }
              if(i-1 >= 0 && grid[i-1][j] == 0 && !vis[i-1][j]){
                  q.push({i-1,j});
                  vis[i-1][j] = true;
              }
              if(j+1 < m && grid[i][j+1] == 0 && !vis[i][j+1]){
                  q.push({i,j+1});
                  vis[i][j+1] = true;
              }
              if(i+1 < n && grid[i+1][j] == 0 && !vis[i+1][j]){
                  q.push({i+1,j});
                  vis[i+1][j] = true;
              }
              if(j-1 >= 0 && grid[i][j-1] == 0 && !vis[i][j-1]){
                  q.push({i,j-1});
                  vis[i][j-1] = true;
              }
            }
            if(flag){
            ans++;
            }
        }
    }
  }
  return ans;
}
int main(){
vector<vector<int>> grid = {{1,1,1,1},{1,0,0,1},{1,0,1,1},{1,1,1,0}};
cout<<closedIsland(grid)<<endl;
return 0;
}