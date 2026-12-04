#include<iostream>
#include<vector>
#include<unordered_set>
#include<unordered_map>
using namespace std;
void PrintItinerary(unordered_map<string,string> tickets){
   unordered_set<string> s;
   for(pair<string,string> ticket : tickets){//from,to
       s.insert(ticket.second);//to
   }
   string start = "";
   for(pair<string,string> ticket : tickets){
     if(s.find(ticket.first) == s.end()){
        start = ticket.first;
     }
   }
   cout<<start<<"->";
   while(tickets.count(start) == 1){
     cout<<tickets[start]<<"->";
     start = tickets[start];
   }
   cout<<"Destination\n";
}
int main(){
unordered_map<string,string> tickets;
tickets["chennai"] = "Bengaluru";
tickets["Mumbai"] = "Delhi";
tickets["Goa"] = "chennai";
tickets["Delhi"] = "Goa";
PrintItinerary(tickets);
return 0;
}