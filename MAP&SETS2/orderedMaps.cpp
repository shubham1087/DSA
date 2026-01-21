#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
// set<int>s;
// s.insert(30);
// s.insert(6);
// s.insert(9);
// for(int ele : s){
//     cout<<ele<<" ";
// }

map<string,int>m;
m["Raghav"]=76;
m["Harsh"]=20;
m["Sanket"]=40;
for(auto x : m){
    cout<<x.first<<" ";
    cout<<x.second<<" ";
}
}