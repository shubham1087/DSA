    #include<iostream>
    using namespace std;
    class Node{
        public:
        int val;
        Node* next;
        Node* prev;
      
      Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
      }
    };
    void Display(Node* head){
        while(head){
        cout<<head->val<<" ";
        head=head->next;
        }
        cout<<endl;
    }
    void Displayrev(Node* tail){
        while(tail){
        cout<<tail->val<<" ";
        tail=tail->prev;
        }
        cout<<endl;
    }
    void Displayrec(Node* head){
        if(head==NULL)  return;
        cout<<head->val<<" ";
        Displayrec(head->next);
    
    }
    void Displayrecrev(Node* head){
        if(head==NULL)  return;
        Displayrecrev(head->next);
         cout<<head->val<<" ";
    }

    int main(){
      Node* a=new Node(10);
      Node* b=new Node(20);
      Node* c=new Node(30);
      Node* d=new Node(40);
      Node* e=new Node(50);
      a->next=b;
      b->next=c;
      c->next=d;
      d->next=e;
      e->prev=d;
      d->prev=c;
      c->prev=b;
      b->prev=a;
     Display(a);
     // Displayrecrev(a);
     //Displayrev(e);

    }