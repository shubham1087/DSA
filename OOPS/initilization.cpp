#include<iostream>
using namespace std;
class Bike{
    public:
   static int noOfBikes;
    int tyresize;
    int enginesize;
    //default constructor
    // value initialize
 Bike(int ts,int es):tyresize(ts), enginesize(es){
 }
};

int main(){
    Bike tvs(12,100);
Bike honda(15,150);
Bike bajaj(13,180);


cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
 cout<<honda.tyresize<<" "<<honda.enginesize<<endl;
 cout<<bajaj.tyresize<<" "<<bajaj.enginesize<<endl;
}