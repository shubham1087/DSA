#include<iostream>
using namespace std;
class ComplexNumber{
    private:
    int priv;
public:
int imaginary;
int real;

 friend ComplexNumber operator +(ComplexNumber &c1,ComplexNumber &c2);
friend class primeNumber;
 ComplexNumber operator -(ComplexNumber &c1){
    ComplexNumber c3;
c3.imaginary=c1.imaginary - this->imaginary;
c3.real=c1.real - this->real;
return c3;
}

friend ComplexNumber operator +(ComplexNumber &c1,ComplexNumber &c2){
    
    ComplexNumber c3;
c3.imaginary=c1.imaginary + c2.imaginary;
c3.real=c1.real + c2.real;
return c3;
}
};
class primeNumber{
void show(ComplexNumber &c){
    c.priv=10;
}
};

int main(){
   ComplexNumber a1,a2;
    a1.imaginary=10;
    a1.real=15;
    a2.imaginary=22;
    a2.real=20;

    ComplexNumber a3=a1+a2;
     cout<<"imaginary "<<a3.imaginary<<endl;
    cout<<"real "<<a3.real<<endl;
}