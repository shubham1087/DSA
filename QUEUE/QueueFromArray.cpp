#include<iostream>
#include<vector>
using namespace std;
class Queue{
public:
int f;
int b;
int s;
vector<int> arr;
Queue(int val){
    f=0;
    b=0;
    s=0;
    vector<int> v(val);
     arr=v;
}
void push(int val){
   if(b==arr.size()){
    cout<<"Queue is FULL!"<<endl;
    return;
}
arr[b]=val;
b++;
s++;
}
void pop(){
    if(s==0){
        cout<<"Queue is EMPTY!"<<endl;
        return;
    }
    f++;
    s--;
}
int front(){
    if(s==0){
        cout<<"Queue is EMPTY!"<<endl;
        return -1;
    }
return arr[f];
}
int back(){
    if(s==0){
        cout<<"Queue is EMPTY!"<<endl;
        return -1;
    }
    return arr[b-1];
}
int size(){
    return f-b;
}
void display(){
    for(int i=f;i<b;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
};
int main(){
    int n;
    cout<<"enter size of Queue ";
    cin>>n;
 Queue q(n);
 for(int i=0;i<n;i++){
    int a;
    cin>>a;
    q.push(a);
 }
//  q.push(10);
//  q.push(20);
//  q.push(30);
//  q.push(40);
//  q.display();
//  q.push(50);
//  q.push(60);
  q.display();
  q.pop();
 q.display();
 cout<<q.front();
}