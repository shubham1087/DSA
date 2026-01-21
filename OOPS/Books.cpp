#include<iostream>
using namespace std;
    class book{
        public:
        char name;
        int price;
        int NoOfpages;
        
        int countbook(int p){
         if(price<p)
         return 1;
         else 
         return 0;
        }
        bool isbookpresent(char book){
          if(name==book)
          return true;
          else
          return false;
        }
    };
    int main(){
        book ramayan;
        ramayan.name='R';
        ramayan.price=1000;
        ramayan.NoOfpages=500;
        cout<<ramayan.countbook(200);
        cout<<ramayan.isbookpresent('R');
    }

