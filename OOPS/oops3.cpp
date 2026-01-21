#include<iostream>
using namespace std;
class Bike{
    public:
   static int noOfBikes;
    int tyresize;
    int enginesize;
    //default constructor
    // value initialize
 Bike(int tyresize,int enginesize){
    this->tyresize = tyresize;
    this->enginesize=enginesize;
 }

   // ~Bike(){
   //    cout<<"destructor call hua\n";
   // }
   static void increasesnoOfBikes(){
      noOfBikes++;
   }
 
};
int Bike::noOfBikes=10;

int main(){
Bike tvs(12,100);
Bike honda(15,150);
Bike bajaj(13,180);
// bool flag=true;
// if(flag==true){
// Bike bmw(20,2000);
// cout<<bmw.tyresize<<" "<<bmw.enginesize<<endl;
// }
honda.increasesnoOfBikes();
cout<<tvs.noOfBikes<<endl;
cout<<bajaj.noOfBikes<<endl;

tvs.increasesnoOfBikes();
cout<<tvs.noOfBikes<<endl;
cout<<bajaj.noOfBikes<<endl;

Bike::increasesnoOfBikes();
cout<<tvs.noOfBikes<<endl;
cout<<bajaj.noOfBikes<<endl;
// cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
// cout<<honda.tyresize<<" "<<honda.enginesize<<endl;
// cout<<bajaj.tyresize<<" "<<bajaj.enginesize<<endl;
}