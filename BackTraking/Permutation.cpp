#include<iostream>
using namespace std;
void permutation(string str , string ans){
    if(str.size()==0){
        cout<<ans<<"\n";
        return;
    }
    for(int i=0;i<str.size();i++){
      char ch = str[i];
      string left = str.substr(0,i);
      string right = str.substr(i+1);
      string ros = left + right; // rest of the string

      permutation(ros,ans+ch); 
    }
}
int main(){
string str = "abc";
permutation(str,"");
}