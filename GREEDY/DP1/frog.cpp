#include<iostream>
#include<vector>
#include<climits>
using namespace std;
vector<int>h; // h=height
int k;
int frog(int i){
    if(i >= h.size()){
        return INT_MAX;
    }
if(i == h.size()-1){
    return 0;
}
int ans = INT_MAX;
for(int j=1;j<=k;j++){
    if(i+j >= h.size()) break;
    ans=min(ans,abs(h[i]-h[i+j])+frog(i+j));
}
return ans;
}
int main(){
int n;
cin>>n>>k;
h.resize(n);
for(int i=0;i<n;i++){
    cin>>h[i];
}
cout<<frog(0)<<"\n";
}