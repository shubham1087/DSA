#include<iostream>
using namespace std;
   class Vehicle{
public:
int tyresize;
int enginesize;
virtual void show(){
    cout<<"vehical ka show\n";
}
};
class Bike :  public Vehicle{ 
public:
int handlesize;
void show(){
    cout<<"bike ka show\n";
}
};

int main(){
    
Vehicle a;
Bike b;
cout<<sizeof(a)<<endl;
cout<<sizeof(b)<<endl;
}  