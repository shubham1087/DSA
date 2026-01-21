// maximze sum of array after K negation 1005
// maximum unit if trucks 1710  
// boats to save  people 881
// construct string with repeat limit 2182  
// lecture 2
// rabbits in forest 781
// meeting room 2   253 (lintcode 1897) (use lintcode if leetcode is locked)
// merge interval 56
// non overlapping interval 435
// minimum number of arrow to burst ballons 452

#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>

using namespace std;
bool cmp(int a , int b){
  return a>b;
}
int main(){
  vector<int>v={4,6,3,7,8};
  sort(v.begin(),v.end(),cmp);
  for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
  }

//     unordered_map<int,int>mp;
//      int i=0;
//      mp[v[i]+1]=1;
     
//      for(auto p:mp){
//     cout<<p.first<<" "<<p.second<<endl;
//  }
   
}
