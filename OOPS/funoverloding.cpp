#include<iostream>
using namespace std;
class Bike{
    public:
   static int noOfBikes;
    int tyresize;
    int enginesize;
    // constructor overloding
 Bike(int ts,int es):tyresize(ts), enginesize(es){}
 Bike(int ts):tyresize(ts), enginesize(100){}
 Bike():tyresize(12), enginesize(100){}

};
void calculatearea(int l,int b){
cout<<l*b<<endl;
}
void calculatearea(int s){
cout<<s*s<<endl;
}
void calculatearea(float s){
cout<<3.14*s*s<<endl;
}
int main(){
    Bike tvs(12,100);
Bike honda(15,150);
Bike bajaj(13,180);

// calculatearea(4,7);
// calculatearea(21);
// calculatearea(5);

cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
 cout<<honda.tyresize<<" "<<honda.enginesize<<endl;
 cout<<bajaj.tyresize<<" "<<bajaj.enginesize<<endl;
}