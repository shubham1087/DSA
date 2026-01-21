#include<iostream>
#include<vector>
using namespace std;
class Maxheap{
vector<int>hp;
void upheapify(int ci){ // ci=child index
while(ci>0){
    int pi=(ci-1)/2;
    if(hp[pi]<hp[ci]){
        swap(hp[pi],hp[ci]);
        ci=pi;
    }
    else{
        break;
    }
}
}
void downheapify(int idx){
while(idx<hp.size()){
    int lc=2*idx+1;
    int rc=2*idx+2;
    if(lc>=hp.size()) break;
    int maxEl=idx;
    if(hp[lc]>hp[maxEl]){
        maxEl=lc;
    }
    if(rc<hp.size() && hp[rc]>hp[maxEl]){
        maxEl=rc;
    }
    if(maxEl!=idx){
        swap(hp[idx],hp[maxEl]);
        idx=maxEl; // for next iteration
    }
    else{
        break;
    }
}
}
public:
void push(int ele){
    hp.push_back(ele);
    upheapify(hp.size()-1);
}
void pop(){
    if(empty()) return;
    swap(hp[0],hp[hp.size()-1]);
    hp.pop_back();
    if(!empty());
    downheapify(0);
}
int peek(){
return hp[0];
}
bool empty(){
    return hp.size()==0;
}
void display(){
    cout<<'[';
    for(int i=0;i<hp.size();i++){
     cout<<hp[i]<<" ";
    }
    cout<<']';
}

    Maxheap(vector<int>v){
        hp=v;
        int n=hp.size();
        for(int i=n/2;i>=0;i--){
            downheapify(i);
        }
    }

};

int main(){
vector<int>v={9,6,1,19,3,2,8,12,5};
Maxheap hp(v);
hp.display();
cout<<endl;
hp.push(100);
hp.display();
}

