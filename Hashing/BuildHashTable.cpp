#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Node{
public:
   string key;
   int val;
   Node* next;
   Node(string key,int val){
    this->key = key;
    this->val = val;
    next = NULL;
   }
   ~Node(){
    if(next != NULL){
        delete next;
    }
   }
};
class HashTable{
   int TotSize;
   int CurrSize;
   Node** table;

   int hashFunction(string key){
    int idx = 0;
    for(int i=0;i<key.size();i++){
     idx = idx + (key[i]*key[i])%TotSize;
    }
    return idx%TotSize;
   }
   void rehas(){
    Node**oldTable = table;
    int OldSize = TotSize;

    TotSize = 2*TotSize;
    CurrSize = 0;
    table = new Node*[TotSize];
    for(int i=0;i<TotSize;i++){
        table[i] = NULL;
    }
    for(int i=0;i<OldSize;i++){
    Node* temp = oldTable[i];
      while(temp != NULL){
        Insert(temp->key,temp->val);
        temp = temp->next;
      }
      if(oldTable[i] != NULL){
        delete oldTable[i];
      }
    }
    delete[] oldTable;

}
public:
    HashTable(int size=5){
    TotSize = size;
    CurrSize = 0;
    table = new Node*[TotSize];

    for(int i=0;i<TotSize;i++){
     table[i] = NULL;
    }
    }
    void Insert(string key,int val){
     int idx = hashFunction(key);
     Node* newNode = new Node(key,val);
     newNode->next = table[idx];
     table[idx] = newNode;
     CurrSize++;

     double lemda = CurrSize/(double)TotSize;
     if(lemda > 1){
        rehas();
     }
    }
    bool exists(string key){
     int idx = hashFunction(key);
     Node* temp = table[idx];
     while(temp != NULL){
      if(temp->key == key){
        return true;
      }
      temp = temp->next;
     }
     return false;
    }
    int Search(string key){
     int idx = hashFunction(key);
     Node* temp = table[idx];
     while(temp != NULL){
       if(temp->key == key){
        return temp->val;
       }
       temp = temp->next;
     }
     return -1;
    }
    void Remove(string key){
     int idx = hashFunction(key);
     Node* temp = table[idx];
     Node* prev = temp;
     while(temp != NULL){
        if(temp->key == key){
             if(temp == prev){
              table[idx] = temp->next;
             }else{
                prev->next = temp->next;
             }
             break;
        }
        prev = temp;
        temp = temp->next;
     }
    }
    void Print(){
     for(int i=0;i<TotSize;i++){
        cout<<"idx"<<i<<"->";
        Node* temp = table[i];
        while(temp != NULL){
          cout<<"("<<temp->key<<","<<temp->val<<")"<<"->";
          temp = temp->next;
        }
        cout<<endl;
     }
    }
};
int main(){
HashTable ht;
ht.Insert("India",150);
ht.Insert("china",150);
ht.Insert("US",150);
ht.Insert("Nepal",150);
ht.Insert("UK",150);
ht.Print();
return 0;
}