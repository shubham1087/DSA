#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
//    while(st.size()>0){
//     cout<<st.top()<<" ";
//     st.pop();
//    }
    stack<int>temp;
    while(st.size()>0){
    cout<<st.top()<<" ";
    int x=st.top();
    st.pop();
    temp.push(x);
   }
   cout<<endl;
   while(temp.size()>0){
   cout<<temp.top()<<" ";
    st.push(temp.top());
    temp.pop();
    
   }
    
}
