#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;

    node(int data){
        this->data=data;
        next=nullptr;
    }

};
class stack{
    private:
    node*top;
    public:
    stack(){
        top=nullptr;
    }
    void push_from_top(int data){ // here is two condition 
        node*newnode=new node(data);
        if(top==nullptr){
            top=newnode; // if the stack is empty 
        }
        else{
            newnode->next=top;
            top=newnode;
        }
    }
    void pop_from_top(){
        if(top==nullptr){
            cout<<" stack is empyt ";
            
        }
    
    else{

    node*temp=top;
    top=top->next;
    
    cout<<"\nthe value "<<temp->data<<" popped \n";
    
    delete temp;
    }


}
void displya(){
    if(top==nullptr){
        cout<<" the stack is empyt ";
    
    }
    node*temp=top;

    while (temp!=nullptr) {
        cout<<temp->data<<"\n";
        cout<<"|\n";
        temp=temp->next;
        
    }
    
    
}
};
int main() {

    stack s;
    s.push_from_top(1);
    s.push_from_top(2);
    s.push_from_top(3);
    s.displya();
    s.pop_from_top();
    s.displya();

    return 0;
}