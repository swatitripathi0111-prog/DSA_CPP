#include<iostream>
#include<vector>
#include<queue>
#include<string>
using namespace std;

void caldegree(vector<int> &indeg,vector<vector<int>> &adj){
    for(int i=0;i<26;i++){
        for(int j=0;j<adj[i].size();j++){
            int v = adj[i][j];
            indeg[v]++;
        }
    }
}
void CharPresenArr(vector<bool> &present,vector<string> &words){
    for(int i=0;i<words.size();i++){
        string s = words[i];
        for(int j=0;j<s.size();j++){
            if(!present[s[j]-'a']){
                present[s[j]-'a'] = true;
            }
        }
    }
}
string findOrder(vector<string> &words){
    //create graph i.e, adjacency list
    vector<vector<int>> adj(26);
    int st = 0;
    int end = 1;
    while(end < words.size()){
        string s1 = words[st];
        string s2 = words[end];
        if(s1.size() > s2.size() && s1.substr(0,s2.size()) == s2){
            return "";
        }
        for(int i=0,j=0;i<s1.size() && j <s2.size() ;i++,j++){
            if(s1[i] != s2[j]){
            adj[s1[i]-'a'].push_back(s2[i]-'a');
            break;
            }
        }
        st++;
        end++;
    }
    // Kahn algo
    vector<int> inDegree(26, 0);
    caldegree(inDegree,adj);
    vector<bool> present (26, false);
    CharPresenArr(present,words);
    string ans;
    queue<int> q;
    int count = 0;
    for(int i=0;i<26;i++){
        if(present[i]){
        count++;
        }
    }
    for(int i = 0; i < 26; i++){
        if(present[i]  && inDegree[i] == 0){
        q.push(i);
        present[i] = false;
    }
    }
    while(q.size() > 0){
    int curr = q.front();
    q.pop();  
    ans.push_back(curr + 'a');
    vector<int> neighbour= adj[curr];
    for(int v : neighbour){
        inDegree[v]--;
        if(present[v] && inDegree[v] == 0){
        q.push(v);
        present[v] = false;
    }
    }
    }
    if(count != ans.size()){
        return "";
    }
    return ans;
}
int main(){
vector<string> words = {"baa", "abcd", "abca", "cab", "cad"};
cout<<findOrder(words)<<endl;
return 0;
}
