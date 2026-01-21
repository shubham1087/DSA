#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
unordered_map<string,int>m;
 pair<string,int>p1;
 p1.first="shubham";
 p1.second=108;
 pair<string,int>p2;
 p2.first="raghav";
 p2.second=98;
 pair<string,int>p3;
 p3.first="harsh";
 p3.second=89;
 m["harsh"]=78;
 m["harish"]=80;
 m["harshit"]=8;
 m.insert(p1);
 m.insert(p2);
 m.insert(p3);
 
 //for each loop
//  for(pair<string,int> p:m){
//     cout<<p.first<<" "<<p.second<<endl;
//  }
 for(auto p:m){
    cout<<p.first<<" "<<p.second<<endl;
 }
 cout<<m.size()<<endl;
 m.erase("harsh");
 cout<<m.size()<<endl;
 for(auto p:m){
    cout<<p.first<<" "<<p.second<<endl;
 }
 cout<<m["harshit"];
}