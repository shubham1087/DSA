#include<iostream>
#include<vector>
using namespace std;

//Adjacency List
// Undirected weighted graph

int main(){
 int vertex,edge;
 cout<<"Enter size of vertex and edge ";
 cin>>vertex>>edge;
 
 vector<pair<int,int>>AdjList[vertex];
 cout<<"Enter edge between two vertex ";
 int u,v,weight;
 for(int i=0;i<edge;i++){
   cin>>u>>v>>weight;
   AdjList[u].push_back(make_pair(v,weight));
   AdjList[v].push_back(make_pair(u,weight));
 }
 for(int i=0;i<vertex;i++){
  cout<<i<<" -> ";
  for(int j=0;j<AdjList[i].size();j++){
    cout<<AdjList[i][j].first<<" "<<AdjList[i][j].second<<" ";
  }
  cout<<endl;
 }
}