#include<iostream>
using namespace std;
class player{
    public:
    int score;
    int health;
   
    void showhealth(){
        cout<<"health is "<<health<<endl;
    }
    void showscore(){
        cout<<"score is "<<score;
    }
};

class calculator{
    public:
    int a;
    int b;
    void add(){
     cout<<a+b<<endl;
    }
    void subtract(){
    cout<<a-b;
    }
};

int main(){
    // int score[100]={};
    // int health[100]={};
    
    // player amit;
    // amit.score=90;
    // amit.health=100;
    
    // // cout<<amit.score<<endl;
    // // cout<<amit.health<<endl;
     
    //  amit.showhealth();
    //  amit.showscore();

    calculator calci;
    calci.a=10;
    calci.b=7;
    calci.add();
    calci.subtract();
   
}