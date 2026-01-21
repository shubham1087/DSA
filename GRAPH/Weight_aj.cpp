#include<iostream>
#include<vector>
#include<list>
using namespace std;
vector<list<pair<int,int> > >graph;
int v;
void add_edge(int src, int dest,int wt, bool bi_dir = true) {
    if (src >= graph.size() || dest >= graph.size()) {
        cout << "Invalid edge: (" << src << ", " << dest << ") - out of bounds!" << endl;
        return;
    }
    graph[src].push_back({dest,wt});
    if (bi_dir) {
        graph[dest].push_back({src,wt});
    }
}


void display(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<" -> ";
        for(auto el : graph[i]){
            cout<<"("<<el.first<<" "<<el.second<< ") ,";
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
    int s,d,wt;
    cin>>s>>d>>wt;
    add_edge(s,d,wt,false); // if false = directed graph and true = undirected graph
}
display();
return 0;
}