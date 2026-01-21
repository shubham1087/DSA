#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>>graph;
unordered_set<int>visited;
vector<vector<int>>result;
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

void dfs(int curr,int end,vector<int>path){
    if(curr==end) {
        path.push_back(curr);
        result.push_back(path);
        path.pop_back();
        return;
    }
visited.insert(curr); // mark visited
path.push_back(curr);
for(auto neighbour : graph[curr]){
    if(not visited.count(neighbour)){
      dfs(neighbour,end,path);
      
    }
}
path.pop_back();
visited.erase(curr);
return;

}

void all_path(int src,int dest){
vector<int>v;
 dfs(src,dest,v);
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
    add_edge(s,d); // if false = directed graph and true = undirected graph
}
cout<<"enter path from src to dest\n";
int x,y;
cin>>x>>y;
all_path(x,y); // 1 = path exist , 0 = path does not exist
for(auto path : result){
    for(auto el : path){
        cout<<el<<" ";
    }
    cout<<"\n";
}
return 0;
}