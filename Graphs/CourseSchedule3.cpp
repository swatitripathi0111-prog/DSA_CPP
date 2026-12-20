#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
int scheduleCourse(vector<vector<int>>& courses){
  sort(courses.begin(),courses.end(),[](vector<int> &a,vector<int> &b){
      return a[1] < b[1];
  });
  priority_queue<int> pq;
  int SafeDeadline = 0;
  for(int i=0;i<courses.size();i++){
     pq.push(courses[i][0]);
     SafeDeadline += courses[i][0];
     if(SafeDeadline > courses[i][1]){
        int top = pq.top();
        pq.pop();
        SafeDeadline -= top;
     }
  }
  return pq.size();
}
int main(){
vector<vector<int>> course = {{100,200},{200,1300},{1000,1250},{2000,3200}};
cout<<scheduleCourse(course)<<endl;
return 0;
}