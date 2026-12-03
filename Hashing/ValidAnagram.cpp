#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
bool ValidAnagram(string s,string t){
   if(s.size() != t.size()){
     return false;
   }
   unordered_map<char,int> freq;//key->char,val->freq
    for(int i=0;i<s.size();i++){
        if(freq.count(s[i]) == 1){
            freq[s[i]]++;
        }else{
            freq[s[i]] = 1;
        }
    }
    for(int i=0;i<t.size();i++){
        if(freq.count(t[i]) == 1){
            freq[t[i]]--;
            if(freq[t[i]] == 0){
                freq.erase(t[i]);
            }
        }else{
            return false;
        }
    }
    return freq.size() == 0;
}
int main(){
string s = "race";
string t = "care";
cout<<ValidAnagram(s,t);
return 0;
}