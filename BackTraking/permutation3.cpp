#include<iostream>
#include<unordered_set>
using namespace std;

void permutation(string str,int idx){
    if(idx==str.size()-1){
      cout<<str<<"\n";
      return;
    }

    unordered_set<char>s;
    for(int i=idx;i<str.size();i++){
        if(s.count(str[i])) continue;
        s.insert(str[i]);
     swap(str[idx],str[i]);
     permutation(str,idx+1);
     swap(str[idx],str[i]);
    }
}
int main(){
string str = "aba";
permutation(str,0);
}