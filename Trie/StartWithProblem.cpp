#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;
class Node{
public:
  unordered_map<char,Node*> children;
  bool endOfWord;
  Node(){
    endOfWord = false;
  }
};
class Trie{
   Node* root;
public:
  Trie(){
   root = new Node();
  }
  void Insert(string key){
    Node* temp = root;
    for(int i=0;i<key.size();i++){
        if(temp->children.count(key[i]) == 0){
            temp->children[key[i]] = new Node();
        }
        temp = temp->children[key[i]];
    }
    temp->endOfWord = true;
  }
  bool StartWithProblem(string prefix){
    Node* temp = root;
    for(int i=0;i<prefix.size();i++){
      if(temp->children.count(prefix[i])){
        temp = temp->children[prefix[i]];
      }else{
        return false;
      }
    }
    return true;
  }
};
int main(){
vector<string> words = {"apple","app","mango","man","women"};
Trie trie;
for(int i=0;i<words.size();i++){
    trie.Insert(words[i]);
}
cout<<trie.StartWithProblem("app")<<endl;//1
return 0;
}