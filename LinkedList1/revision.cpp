#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rno;
    float marks;

    Student(string n,int r,float m){
      name = n;
      rno=r;
      marks=m;
    }
};
void change(Student *s){
  s->name="saurabh";
}

int main(){
Student *s = new Student("shubham",42,95.7);
cout<<s->name<<endl;
 change(s);
 cout<<s->name<<endl;
}