#include<iostream>
using namespace std;
class vehicle{
public:
int tyresize;
int enginesize;
int light;
string companyname;

void showcompany(){
    cout<<companyname<<endl;
}
vehicle(){
    cout<<"vehicle ka constructor call hua\n";
}
};
class Car : public vehicle{
public:
    int strearingsize;
};
class Bike : public vehicle{
    public:
    int handlesize;
    Bike(){
    cout<<"bike ka constructor call hua\n";
    }
};
class A{
private:
int a_ka_private; //cant be access from outside,cant be inheritant;
protected:
int a_ka_protected;//cant be access from outside,can be inheritant;
public:
int a_ka_public;//can be access from outside , can be inhertant;
A(){
    cout<<"A ka constructor call hua\n";
}
};
class B : protected A{ //a_ka_protected,a-ka_public as protected
public:
int b_ka_public;
// void show(){
//     a_ka_protected=10;
// }
B(){
    cout<<"B ka constructor call hua\n";
}
};
class C : public B{
public:
int c_ka_public;
// void show(){
//  a_ka_public;
// }
C(){
    cout<<"C ka constructor call hua\n";
}
};
int main(){
     C c;
// Bike honda;
// honda.handlesize=5;
// honda.tyresize=10;
// honda.enginesize=120;
// honda.companyname="HONDA";
// cout<<honda.tyresize<<endl;
// honda.showcompany();

}