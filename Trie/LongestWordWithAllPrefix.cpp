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
  void LongestHelper(Node* root,string &ans,string temp){
    for(pair<char,Node*> child : root->children){
        if(child.second->endOfWord){
            temp += child.first;

            if((temp.size() == ans.size() && temp < ans) || (temp.size() > ans.size())){
                ans = temp;
            }
            LongestHelper(child.second,ans,temp);
            temp = temp.substr(0,temp.size()-1);
        }
    }
  }
  string LongestStringWithEOW(){
     string ans = "";
     LongestHelper(root,ans," ");
     return ans;
  }
};
string LongestString(vector<string> dict){
    Trie trie;
    for(int i=0;i<dict.size();i++){
        trie.Insert(dict[i]);
    }
    return trie.LongestStringWithEOW();
}
int main(){
vector<string> dict = {"a","banana","app","appl","ap","apply","apple"};
cout<<LongestString(dict)<<endl;
return 0;
}