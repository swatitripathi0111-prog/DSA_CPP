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
  int CountUniqueSubstr(string str){
     Trie trie;

     for(int i=0;i<str.size();i++){
        string suffix = str.substr(i);
        trie.Insert(suffix);
     }
     return trie.CountNodes();
  }
  int CountNodesHelper(Node* root){
    int ans = 0;
    for(pair<int,Node*> child : root->children){
        ans += CountNodesHelper(child.second);
    }
    return ans+1;
  }
  int CountNodes(){
    return CountNodesHelper(root);
  }
};
int CountUniqueSubstr(string str){
     Trie trie;

     for(int i=0;i<str.size();i++){
        string suffix = str.substr(i);
        trie.Insert(suffix);
     }
     return trie.CountNodes();
  }
int main(){
string str = "ababa";
cout<<CountUniqueSubstr(str)<<endl;
return 0;
}