#include<iostream>
using namespace std;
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
class B : virtual public A{ //a_ka_protected,a-ka_public as protected
public:
int b_ka_public;
B(){
    cout<<"B ka constructor call hua\n";
}
};
class C : virtual public A{
public:
int c_ka_public;
C(){
    cout<<"C ka constructor call hua\n";
}
};
class D : public B,public C{
public:
int d_ka_public;
void show(){
    cout<<a_ka_public;
}
};
int main(){
D d;
d.a_ka_public=10;
d.show();
}