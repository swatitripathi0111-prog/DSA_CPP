#include<iostream>
#include<string>
#include<vector>
#include<queue>
#include<unordered_set>
using namespace std;
int ladderLength(string beginWord, string endWord, vector<string>& wordList){
    queue<pair<string,int>> q;
    unordered_set<string> s(wordList.begin(),wordList.end());
    q.push({beginWord,1});
    s.erase(beginWord);

    while(!q.empty()){
     pair<string,int> word = q.front();
     q.pop();

     for(int i=0;i<word.first.size();i++){
         char ch = word.first[i];
         for(char j='a';j<='z';j++){
             word.first[i] = j;
             if(s.find(word.first) != s.end()){
                if(word.first == endWord) return word.second+1;
                q.push({word.first,word.second+1});
                s.erase(word.first);
             }
         }
        word.first[i] = ch;
     }
    }
    return 0;
}
int main(){
vector<string>wordList = {"hot","dot","dog","lot","log","cog"};
string beginWord = "hit", endWord = "cog";
cout<<ladderLength(beginWord,endWord,wordList)<<endl;
return 0;
}