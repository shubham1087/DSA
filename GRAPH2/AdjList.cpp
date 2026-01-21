#include<iostream>
#include<vector>
using namespace std;

//Adjacency List
// Undirected Unweighted graph

int main(){
 int vertex,edge;
 cout<<"Enter size of vertex and edge ";
 cin>>vertex>>edge;
 
 vector<int>AdjList[vertex];
 cout<<"Enter edge between two vertex ";
 int u,v;
 for(int i=0;i<edge;i++){
   cin>>u>>v;
   AdjList[u].push_back(v);
   AdjList[v].push_back(u);
 }
 for(int i=0;i<vertex;i++){
  cout<<i<<" -> ";
  for(int j=0;j<AdjList[i].size();j++){
    cout<<AdjList[i][j]<<" ";
  }
  cout<<endl;
 }
}