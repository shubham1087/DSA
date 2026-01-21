#include<iostream>
#include<vector>
using namespace std;
vector<int>dp;
int fibo(int n){
    if(n==0 || n==1) return n;
    // dp check to identify if problem is alredy solved
    if(dp[n] != -1) return dp[n];
    return dp[n] = fibo(n-1) + fibo(n-2);
}
int main(){
    int n;
    cin>>n;
    dp.clear();
    dp.resize(n+1 ,-1);

cout<<fibo(n);
}
