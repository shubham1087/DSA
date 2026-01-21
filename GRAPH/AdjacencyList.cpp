#include<iostream>
#include<vector>
#include<list>
using namespace std;
vector<list<int> >graph;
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


void display(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<" -> ";
        for(auto el : graph[i]){
            cout<<el<<" , ";
        }
        cout<<endl;
    }
}

int main(){
cin>>v;
graph.resize(v);
int e;
cin>>e;
while(e--){
    int s,d;
    cin>>s;
    cin>>d;
    add_edge(s,d,false); // if false = directed graph and true = undirected graph
}
display();
return 0;
}