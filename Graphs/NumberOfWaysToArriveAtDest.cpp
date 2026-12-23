#include<iostream>
#include<vector>
#include<queue>
#include<climits>
using namespace std;
class Edge {
public:
    int v;
    int wt;
    Edge(int v,int wt){
        this->v = v;
        this->wt = wt;
    }
};
int countPaths(int n, vector<vector<int>>& roads) {
    vector<vector<Edge>> graph(n);
    for(auto r : roads) {
        int u = r[0];
        int v = r[1];
        int wt = r[2];
        graph[u].push_back(Edge(v,wt));
        graph[v].push_back(Edge(u,wt));
    }
    priority_queue<pair<long long,int>,
    vector<pair<long long,int>>,
    greater<pair<long long,int>>> pq;
    vector<long long> dist(n, LLONG_MAX);
    vector<int> ways(n, 0);
    pq.push(make_pair(0, 0));
    dist[0] = 0;
    ways[0] = 1;
    int mod = 1e9 + 7;
    while(pq.size() > 0) {
        int u = pq.top().second;
        long long d = pq.top().first;
        pq.pop();

        if(d > dist[u]) continue;

        vector<Edge> edges = graph[u];
        for(Edge e : edges) {
            if(dist[e.v] > dist[u] + e.wt) {
                dist[e.v] = dist[u] + e.wt;
                ways[e.v] = ways[u]; 
                pq.push(make_pair(dist[e.v], e.v));
            }else if(dist[e.v] == dist[u] + e.wt) {
                ways[e.v] = (ways[e.v] + ways[u]) % mod;
            }
        }
    }
    return ways[n-1];
}
int main() {
    int n = 7;

    vector<vector<int>> roads = {
        {0,6,7},
        {0,1,2},
        {1,2,3},
        {1,3,3},
        {6,3,3},
        {3,5,1},
        {6,5,1},
        {2,5,1},
        {0,4,5},
        {4,6,2}
    };

    cout << countPaths(n, roads);

    return 0;
}