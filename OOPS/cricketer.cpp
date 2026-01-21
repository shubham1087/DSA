#include<iostream>
#include<vector>
using namespace std;
class Cricketer{
    public:
    char name;
    int age;
    int noOfTestMatches;
    int averagescore;
};
int main(){

    // vector<cricketer>cricketers;

Cricketer virat;
virat.name='V';
virat.age=30;
virat.noOfTestMatches=80;
virat.averagescore=200;

Cricketer dhoni;
dhoni.name='D';
dhoni.age=41;
dhoni.noOfTestMatches=100;
dhoni.averagescore=120;
// for(int i=0;i<2;i++){
//     Cricketer *cricketer=new Cricketer;
//     cricketer->name=;
   
//     cricketer.push_back(*cricketer);
// }

for(int i=0;i<2;i++){
Cricketer cricketers[2]={virat,dhoni};
cout<<cricketers[i].name<<endl;
cout<<cricketers[i].age<<endl;
cout<<cricketers[i].noOfTestMatches<<endl;
cout<<cricketers[i].averagescore<<endl;
}



}