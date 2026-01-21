#include<iostream>
using namespace std;
   class Vehicle{
public:
int tyresize;
int enginesize;
virtual void CalculateMilage()=0;
virtual void refuel()=0;
};
class Bike :  public Vehicle{ 
public:
int handlesize;
void CalculateMilage(){
    cout<<"bike ka show\n";
}
void refuel(){
    cout<<"refuel";
}
};

int main(){
    
Bike b;
b.CalculateMilage();

}  