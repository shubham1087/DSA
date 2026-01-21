#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>>graph;
unordered_set<int>visited;
int v;
void add_edge(int src, int dest, bool bi_dir = true) {
    if (src >= graph.size() || dest >= graph.size()) {
        cout << "Invalid edge: (" << src << ", " << dest << ") - out of bounds!" << endl;
        return;
    }
    graph[src].push_back(dest);
    if (bi_dir) {
        graph[dest].push_back(src);
    }
}

bool dfs(int curr,int end){
    if(curr==end) return true;
visited.insert(curr); // mark visited
for(auto neighbour : graph[curr]){
    if(not visited.count(neighbour)){
      bool result=dfs(neighbour,end);
      if(result) return true;
    }
}
return false;

}

bool any_path(int src,int dest){
return dfs(src,dest);
}


int main(){
cin>>v;
graph.resize(v);
int e;
cin>>e;
visited.clear();
while(e--){
    int s,d;
    cin>>s;
    cin>>d;
    add_edge(s,d,false); // if false = directed graph and true = undirected graph
}
cout<<"enter path from src to dest\n";
int x,y;
cin>>x>>y;
cout<<any_path(x,y); // 1 = path exist , 0 = path does not exist
return 0;
}