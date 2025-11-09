#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;
    node(int data)
    {
        this->data = data;
        next = nullptr;
    }
};
class queue{

    public:
    node*front;
    node*rear;
    queue(){
        front=rear=nullptr;

    }
    void push_back(int data ){ // in the stack allways data insert from the back 

     node*insertnode=new node(data);
     if(rear==nullptr){
        front=rear=nullptr;

     }else{

        rear->next=insertnode;
        rear=insertnode;
     }

        }
    
    void pop_front(int data){
        if(front==nullptr){
            cout<<" stack is over follow :";
        }
        node*temp=front;// int the the element is allways popped from the front 
        front=front->next;
        delete temp;

    }    

    void diplay(){
        if(front==nullptr){
            cout<<" the stack is under follow ";
        

        }
        node*temp=front;
        cout<<" the queueu element ";
        while(temp!=nullptr){

            cout<<temp->data<<" ";
            temp=temp->next;

        }


    }
};