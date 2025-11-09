#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node*next;

 
    node(int n){
        this->data=n;
        next=NULL;
    }

};

class stack{

    public:
    node*top;
    
stack(){
    top=nullptr;
}
    void push(int n){
        node*newnode=new node(n);
        if(top==nullptr){
            top=newnode;
        } 
        else{

           newnode->next=top;
           top=newnode; 
           cout<<n<<" pushed in the stack or linked list \n";

        }
    } 

    void diplay(){
        node*temp=top;
        if(temp==nullptr){
          cout<<" stack is empty ";

        }
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;

        }

    }

    

};

int main() {
    stack s;
    for(int i=10;i>=0;i--)
    {
        s.push(i);
    }
   
    s.diplay();
    return 0;
}