#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverseK(queue<int>&q,int k){
stack<int> st;
for(int i=1;i<=k;i++){
st.push(q.front());
q.pop();
}
while(st.size()>0){
q.push(st.top());
st.pop();
}
int n=q.size();
for(int i=1;i<=n-k;i++){
    q.push(q.front());
    q.pop();
}
}
void display(queue<int> &q){
int n=q.size();
for(int i=1;i<=n;i++){
  int x=q.front();
  cout<<x<<" ";
  q.pop();
  q.push(x);
}
cout<<endl;
}
int main(){
queue<int> q;
 q.push(10);
 q.push(20);
 q.push(30);
 q.push(40);
 q.push(50);
 q.push(60);
 q.push(70);
 display(q);
 reverseK(q,4);
 display(q);
}