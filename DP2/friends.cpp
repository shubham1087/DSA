// given n friends each one can remain single or can be paired up with some other friends can be paired only once. find out the number of ways in which friends can remain sinfgle or can be paired up;


#include<iostream>
using namespace std;
int friends(int n){
    if(n==1 || n==2) return n;
return friends(n-1) +  (n-1)*friends(n-2); 
}
int main(){
int n=3;
cout<<friends(n);
}