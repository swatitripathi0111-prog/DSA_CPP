#include<iostream>
#include<queue>
#include<vector>
using namespace std;
vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges){
  vector<vector<pair<int,int>>> adj(n);
  for(auto e : redEdges){
    adj[e[0]].push_back({e[1],0});
  }
  for(auto e : blueEdges){
    adj[e[0]].push_back({e[1],1});
  }
  queue<pair<pair<int,int>,int>> q;
  vector<vector<bool>> vis(n,vector<bool>(2,false));

  vis[0][0] = true;
  vis[0][1] = true;
  q.push({{0,0},0});
  q.push({{0,1},0});
  vector<int> ans(n,-1);
  ans[0] = 0;

  while(!q.empty()){
    auto u = q.front();
    q.pop();

    int node = u.first.first;
    int color = u.first.second;
    int dist = u.second;

    vector<pair<int,int>> neighbour = adj[node];
     for(auto it : neighbour){
        int v = it.first;
        int edgeColor = it.second;
        if(edgeColor != color && !vis[v][edgeColor]){
            q.push({{v,edgeColor},dist+1});
            vis[v][edgeColor] = true;
            if(ans[v] == -1){
                ans[v] = dist+1;
            }
        }
     }
  }
  return ans;
}
int main(){
int n = 3;
vector<vector<int>> redEdge = {{0,1},{1,2}};
vector<vector<int>> blueEdge = {{0,2}};
vector<int> ans = shortestAlternatingPaths(n,redEdge,blueEdge);
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
return 0;
}