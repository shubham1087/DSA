#include<iostream>
using namespace std;
class Gun{
public:
int ammo;
int damage;
int scope;
};

class player{
 private:
 class Helmet{
    int hp;
    int level;

    public:
    void setHp(int hp){
        this->hp=hp;
    }
    void setlevel(int level){
        this->level=level;
    }
    int getHp(){
        return hp;
    }
    int getlevel(){
        return level;
    }
 };
 int health;
 int score;
 int age;
 bool alive;
 Gun gun;
 Helmet helmet;

public:
int gethealth(){
    return health;
}
int getscore(){
    return score;
}
int getage(){
    return age;
}
bool isalive(){
    return alive;
}
Gun getGun(){
    return gun;
}

void sethealth(int health){
    this->health=health;
}
void setscore(int score){
    this->score=score;
}
void setage(int age){
    this->age=age;
}
void setisalive(bool alive){
    this->alive=alive;
}
void setGun(Gun gun){
  this->gun=gun;
}

void setHelmet(int level){
Helmet *helmet=new Helmet;
helmet->setlevel(level);
int health=0;
if(level==1)
    health=25;
    else if(level==2)
    health=50;
    else if(level==3)
    health=100;
    else
    cout<<"error,invalid level!!";

    helmet->setHp(health);
    this->helmet=*helmet;
}
void getHelmet(){
    cout<<helmet.getHp()<<endl;
    cout<<helmet.getlevel()<<endl;
}
};
int addscore(player a, player b){
return a.getscore() + b.getscore();
}
 player maxscore(player a,player b){
  if(a.getscore() > b.getscore())
  return a;
  else 
  return b;
 }
int main(){
player harsh; //object creation,statically
player raghav; // compile time , allocation
player *arjun=new player; // run time , allocation

 Gun akm;
 akm.ammo=100;
 akm.damage=50;
 akm.scope=2;

harsh.setage(20);
harsh.setscore(100);
harsh.sethealth(10);
harsh.setisalive(true);
harsh.setGun(akm);
harsh.setHelmet(2);

Gun awm;
awm.ammo=15;
awm.damage=150;
awm.scope=8;

raghav.setage(22);
raghav.setscore(120);
raghav.sethealth(10);
raghav.setisalive(true);
raghav.setGun(awm);
raghav.setHelmet(3);

arjun->setscore(40);
arjun->setage(21);

Gun gun123=raghav.getGun();
// cout<<gun123.damage<<endl;
// cout<<gun123.ammo<<endl;
// cout<<gun123.scope<<endl;

 //harsh.getHelmet();

// ARRAY OF OBJECT
player players[3]={harsh,raghav,*arjun};
cout<<players[0].getage();
//cout<<arjun->getage()<<endl;
//cout<<addscore(harsh,raghav)<<endl;
//player sanket=maxscore(harsh,raghav);
//cout<<sanket.getscore();
}