#include <iostream>
using namespace std;

class node{
public:
    int data;
    node*next;

    node(int n)
    {
        this->data = n;
        next = NULL;
    }
};
class queue{
    private:
    node*front;
    node*rear;

    public:
    queue(){
        front=rear=nullptr;
    }

    void push_from_rear(int value){
        node*newnode=new node(value);

        if( rear==nullptr){
          front=rear=newnode;

        }
        else{
            rear->next=newnode;
            rear=newnode;
        }
    }
    void pop_from_front(){
        if(front==nullptr){
            cout<<" element can`t popped because the queue is allready empty \n ";
             return;
        }
        else{
            node*temp=front;
            front=front->next;
            cout<<" after popping the value ";
            delete temp;
        }

    }
    void display(){
        if(front&&rear==nullptr){
            cout<<" the queue is empty ";
            return;

        }
        else{
        node*temp=front;
        while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
        }
    }
    }
};
int main() {
    queue q;
    q.push_from_rear(1);
    q.push_from_rear(2);
    q.push_from_rear(3);
    q.push_from_rear(4);
 
    q.display();

    q.pop_from_front();
    q.display();
    return 0;
}