#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node*next; 

    node( int value){  // this is for the single node of liked list 
        this->data=value;
        next=nullptr;
    }
};
class list {
    public:
       
    node*head;
    node*tail;
    list(){
        head=tail=nullptr;
    }

    void push_front(int value){
    node*newnode=new node(value);
if(head==nullptr){

    head=tail=newnode;
}
else{
    newnode->next=head;
   head=newnode;

}
}

void push_back(int value){
    node*secondnode=new node(value);
    if(tail==nullptr){
        head=tail=secondnode;
    }
    else{
        tail->next=secondnode;
        tail=secondnode;
    }
}

void display(){
    if(nullptr==head){
        cout<<" the stack is over empyt";

    }
    node*temp=head;
    while(temp!=nullptr){
    cout<<temp->data<<"->"<<"NULL"<<endl;
    temp=temp->next;
}
}
};



int main() {
    list ll;
    cout<<" enter the total number of element :"
    int n;
    cin>>arr[n];
    int a;
    cout<<" enter the value that you want to insert ";
    cin>>a;

    ll.push_front(a);
    ll.display();
    return 0;
}