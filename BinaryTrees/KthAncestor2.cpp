#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
class TreeAncestor {
public:
     vector<vector<int>> ancestorTable;
     int rows;
     int cols;
    TreeAncestor(int n, vector<int>& parent) {
        rows = n;
        cols = log2(n) + 1;
        ancestorTable.resize(rows,vector<int>(cols,-1));

        for(int node=0;node<n;node++){
            ancestorTable[node][0] = parent[node];
        }
        for(int j=1;j<cols;j++){
            for(int node=0;node<n;node++){
                if(ancestorTable[node][j-1] != -1){
                    ancestorTable[node][j] = ancestorTable[ancestorTable[node][j-1]][j-1];
                }
            }
        }
    }
    int getKthAncestor(int node, int k) {
       for(int j=0;j<cols;j++){
        if(k & (1 << j)){
            node = ancestorTable[node][j];
        }
        if(node == -1) return -1;
       }
       return node;
    }
};
int main() {
int n;
cin >> n;
vector<int> parent(n);
for(int i = 0; i < n; i++) {
    cin >> parent[i];
}
TreeAncestor obj(n, parent);
int q;
cin >> q;
while(q--) {
    int node, k;
    cin >> node >> k;
    cout << obj.getKthAncestor(node, k) << endl;
}
    return 0;
}