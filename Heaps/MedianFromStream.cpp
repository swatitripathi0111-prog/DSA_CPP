#include<iostream>
#include<queue>
using namespace std;
class MedianFinder {
public:
priority_queue<int> left_Max_Heap;
priority_queue<int,vector<int>,greater<int>> Right_Min_Heap;
MedianFinder() {
}
void addNum(int num) {
if(left_Max_Heap.empty() || num < left_Max_Heap.top()){
    left_Max_Heap.push(num);
}else{
    Right_Min_Heap.push(num);
}
if(left_Max_Heap.size() >Right_Min_Heap.size()+ 1){
    Right_Min_Heap.push(left_Max_Heap.top());
    left_Max_Heap.pop();
}else if(left_Max_Heap.size() < Right_Min_Heap.size()){
    left_Max_Heap.push(Right_Min_Heap.top());
    Right_Min_Heap.pop();   
}
}
double findMedian() {
if(left_Max_Heap.size() == Right_Min_Heap.size()){
    return (double)(left_Max_Heap.top() + Right_Min_Heap.top())/2;
}
return left_Max_Heap.top();
}
};
int main() {
MedianFinder mf;
int n;
cin >> n;
for(int i = 0; i < n; i++) {
    int num;
    cin >> num;

    mf.addNum(num);
    cout << mf.findMedian() << endl;
}
return 0;
}
   