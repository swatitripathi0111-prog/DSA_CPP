#include<iostream>
#include<vector>
using namespace std;
bool isCycle(vector<vector<int>>& graph,int src,int par,vector<bool> &vis){
  vis[src] = true;

  vector<int> neighbour = graph[src];
    for(int v : neighbour){
        if(!vis[v]){
          if(isCycle(graph,v,src,vis)){
             return true;
          }
        }else{
            if(v != par){
                return true;
            }
        }
    }
    return false;
}
vector<int> findRedundantConnection(vector<vector<int>>& edges) {
      int n = edges.size();
      vector<vector<int>> graph(n+1);

      for(int i=0;i<n;i++){
        int u = edges[i][0];
        int v = edges[i][1];

        graph[u].push_back(v);
        graph[v].push_back(u);
        vector<bool> vis(n+1,false);

        if(isCycle(graph,u,-1,vis)){
            return {u,v};
        }
      }
      return {};
}
int main(){
vector<vector<int>> edges = {{1,2},{1,3},{2,3}};
vector<int> ans = findRedundantConnection(edges);
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
return 0;
}