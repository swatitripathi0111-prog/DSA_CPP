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
class WordDictionary {
    Node* root;
public:  
WordDictionary() {
root = new Node();
}
void addWord(string key) {
Node* temp = root;
for(int i=0;i<key.size();i++){
    if(temp->children.count(key[i]) == 0){
        temp->children[key[i]] = new Node();
    }
    temp = temp->children[key[i]];
}
temp->endOfWord = true;
}
bool Helper(Node* temp,string key,int i){
    if(i == key.size()){
        return temp->endOfWord;
    }
    if(key[i] == '.'){
        for(auto child : temp->children){
        if(Helper(child.second,key,i+1)){
            return true;
        }      
        }
        return false;
    }
    if(temp->children.count(key[i])){
    return  Helper(temp->children[key[i]],key,i+1);
    }else{
        return false;
    }
}
bool search(string key ){
    Node* temp = root;
    return Helper(temp,key,0);
}
};

int main() {
WordDictionary obj;

obj.addWord("bad");
obj.addWord("dad");
obj.addWord("mad");
cout << obj.search("pad") << endl;
cout << obj.search("bad") << endl;
cout << obj.search(".ad") << endl;
return 0;
}
