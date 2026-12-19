#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int numIslands(vector<vector<char>>& grid){
   int n = grid.size();
   int m = grid[0].size();
   int area = 0;
   queue<pair<int,int>> q;
   vector<vector<bool>> vis(n,vector<bool>(m,false));
   int CountOf1 = 0;
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(grid[i][j] == '1' && !vis[i][j]){
            q.push({i,j});
            vis[i][j] = true;
            CountOf1++;
            while(!q.empty()){
             int i = q.front().first;
             int j = q.front().second;
             q.pop();

             if(i-1 >= 0 && grid[i-1][j] == '1' && !vis[i-1][j]){
                q.push({i-1,j});
                vis[i-1][j] = true;
                CountOf1++;
             }
             if(j+1 < m && grid[i][j+1] == '1' && !vis[i][j+1]){
                q.push({i,j+1});
                vis[i][j+1] = true;
                CountOf1++;
             }
             if(i+1 < n && grid[i+1][j] == '1' && !vis[i+1][j]){
                q.push({i+1,j});
                vis[i+1][j] = true;
                CountOf1++;
             }
             if(j-1 >= 0 && grid[i][j-1] == '1' && !vis[i][j-1]){
                q.push({i,j-1});
                vis[i][j-1] = true;
                CountOf1++;
             }
            }
            area = max(CountOf1,area);
            CountOf1 = 0;
        }
    }
   }
   return area;
}
int main(){
vector<vector<char>> grid = {{'1','1','0','0','0'},{'1','1','0','0','0'},{'0','0','1','0','0'},{'0','0','0','1','1'}};
cout<<"Max AREA OF ISLANDS = "<<numIslands(grid)<<endl;
return 0;
}