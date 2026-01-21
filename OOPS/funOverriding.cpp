#include<iostream>
using namespace std;
    class A{
private:
int a_ka_private; //cant be access from outside,cant be inheritant;
protected:
int a_ka_protected;//cant be access from outside,can be inheritant;
public:
int a_ka_public;//can be access from outside , can be inhertant;
void show(){
    cout<<"mai A ka show hu\n";
}
};
class B :  public A{ //a_ka_protected,a-ka_public as protected
public:
int b_ka_public;
void show(){
    cout<<"mai B ka show hu\n";
}
};

int main(){
    A a;
    a.show();
B b;
b.show();
b.A::show();
}