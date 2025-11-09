#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;

    node(int val){
        this->data=val;
        next=NULL;
        
    }
};
class stack{
    node*top;
    public:
    stack(){
        top=NULL;
// THIS CONSTRUCTOR FOR intilize the construcot 
    }
void push(int value){
    node*newnode=new node(value);
    if(newnode==NULL){
        top=newnode;
    }
    else{
        newnode->next=top;
        top=newnode;
       
    }
    cout<<value<<" pushed into the stack "<<endl;
}
void display(){
    if(top==NULL){
        cout<<" stack is empty "<<endl;
        return;
    }

cout<<" the element of stack :"; 
node*temp=top;

while(top!=NULL){
    cout<<temp->data<<" ";
     temp=temp->next;

}
cout<<endl;
}

void print(){        // this funcation code is always be same for printing the node value
    node*temp=top;
    while(temp!=NULL){
    cout<<temp->data<<" ";
    temp=temp->next;
    }
}

};


int main() {
    stack s;
    for(int i=0;i<=10;i++){
        s.push(i);  

    }

    s.display();

    return 0;
}