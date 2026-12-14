#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
unordered_set<string> st;
int n;
vector<int> vec;
bool solve(int idx,string &s){
    if(idx >= n){
        return true;
    }
    if(vec[idx] != -1){
        return vec[idx];
    }
    if(st.find(s) != st.end()){
        return true;
    }
    for(int l=1;l<=n;l++){
        string temp = s.substr(idx,l);
        if(st.find(temp) != st.end() && solve(idx + l,s)){
        return vec[idx] = true;
        }
    }
    return vec[idx] = false;
}
bool wordBreak(string s, vector<string>& wordDict) {
    n = s.size();
    vec.assign(n,-1);
    for(string &word : wordDict){
        st.insert(word);
    }
    return solve(0,s);
}
int main(){
string s = "leetcode";
vector<string>wordDict = {"leet","code"};
cout<<wordBreak(s,wordDict)<<endl;
return 0;
}