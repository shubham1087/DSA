// Last stone weight 1046
// merge k sorted list 23
// find k pairs with smallest sums 373
// sort characters by frequency 451
// minimum operation to halve array sum 2208
// maximum performance of team 1383
// furthest building you can reach 1642 

#include<iostream>
#include<queue>
using namespace std;
int main(){
    int arr[]={3,5,2,7,1};
    priority_queue<double>pq;
    for(int i=0;i<5;i++){
        pq.push(arr[i]);
    }
    cout<<pq.top();
}