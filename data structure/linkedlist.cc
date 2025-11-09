#include <iostream>
using namespace std;


class node{
    public:
    int data;
    node *next;
    node(int data){
        this->data;
        next=nullptr;
    }
};
    class list{
  public:
        node*head;
        node*tail;

      
        list(){
            head=tail=nullptr;
        }
        
        void push_at_front(int value){
        node *newnode=new node(value);
        if(head==nullptr){
            head=tail=newnode;
        }
        else{
            newnode->next=head;
            head=newnode;
        }

    }
    void push_back(int n){
        node*newnode=new node(n);
        if(head=tail=nullptr){
            head=tail=newnode;
            
        }
        else{
            tail->next=newnode;
            tail=newnode;
        }


    }
    void displayprint(){
        if(head==nullptr){
            cout<<" the linked list is empty :";
            
        }
           node*temp=head;
           while(temp!=nullptr){
            cout<<temp->data<<"->";
            temp=temp->next;
           }
    }
};


int main() {
    return 0;
}