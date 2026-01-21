#include<iostream>
#include<vector>
using namespace std;

//Adjacency Matrix
// Undirected Unweighted graph

int main(){
 int vertex,edge;
 cout<<"Enter size of vertex and edge ";
 cin>>vertex>>edge;
 
 vector<vector<int>>AdjMat(vertex,vector<int>(vertex,0));
 cout<<"Enter edge between two vertex ";
 int u,v,weight;
 for(int i=0;i<edge;i++){
   cin>>u>>v>>weight;
   AdjMat[u][v] = weight;
   AdjMat[v][u] = weight;
 }
 for(int i=0;i<vertex;i++){
  for(int j=0;j<vertex;j++){
    cout<<AdjMat[i][j]<<" ";
  }
  cout<<endl;
 }
}