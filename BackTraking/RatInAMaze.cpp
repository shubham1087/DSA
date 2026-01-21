// 0 means open cell
// 1 means blocked cell

#include<iostream>
#include<vector>
using namespace std;
int ans;
bool CanWeGo(vector<vector<int>>&grid,int n,int i,int j){
 return i>=0 && j>=0 && i<n && j<n && grid[i][j]==0;
}
void fun(vector<vector<int>>&grid,int n,int i,int j){
    if(i==n-1 && j==n-1){
     ans+=1;
    return;
}
grid[i][j]=2; // 2 means visited

//left
if(CanWeGo(grid,n,i,j-1)){
    fun(grid,n,i,j-1);
}
//up
if(CanWeGo(grid,n,i-1,j)){
  fun(grid,n,i-1,j);
}
//right
if(CanWeGo(grid,n,i,j+1)){
  fun(grid,n,i,j+1);
}
//down
if(CanWeGo(grid,n,i+1,j)){
  fun(grid,n,i+1,j);
}
grid[i][j]=0;
}
int RatInAMaze(vector<vector<int>>&grid,int n){
    ans=0;
    fun(grid,n,0,0);
    return ans;

}
int main(){
vector<vector<int>>grid={
    {0,0,1,0,0,1,0},
    {1,0,1,1,0,0,0},
    {0,0,0,0,1,0,1},
    {1,0,1,0,0,0,0},
    {1,0,1,1,0,1,0},
    {1,0,0,0,0,1,0},
    {1,1,1,1,0,0,0}
};
cout<<"No of path: " <<RatInAMaze(grid,7);
}