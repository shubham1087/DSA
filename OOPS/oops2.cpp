#include<iostream>
using namespace std;
class player{
   private:
    int score;
    int health;
   public:
   //setter
   void setscore(int s){
    cout<<"score change kiya ja raha hai\n";
    score=s;
   }
   void sethealth(int h){
    cout<<"health change kiya ja raha hai\n";
    health=h;
   }
   //getter
   int getscore(){
   return score;
   }
   int gethealth(){
    return health;
   }
};
int main(){
    
    player amit;
    amit.setscore(10);
    cout<<amit.getscore()<<endl;
    amit.sethealth(250);
    cout<<amit.gethealth();

}