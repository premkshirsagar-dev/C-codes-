#include <iostream>
using namespace std;

 class node{
    public:

    int data;   // this is the decleration of data and
    node*next;  //  node pointer which is point to their next  address location

   //  now we are initilize the value data and  next pointer  by constructor and funcation

 node(int value){
    data =value;
    next=NULL;
    }
 };

 class list{

    node*head;
    node*tail;

    public:
    list(){
        head=tail=NULL;  // this initilize the value by null
    }

    void push_fornt(int value){  // this funcation for inseting the value 
        node*newnode=new node(value);
        if(head==NULL){
            head=tail=newnode; 
            return;
        }
          else{
        head=newnode;
    }
}
    void print(){
        node*temp=head;
    
        while(temp!=NULL){

            cout<<temp->data;
            temp=temp->next;
        }
    }


 };
 


int main() {

    list linked;
    linked.push_fornt(4);
    linked .print();
    
    return 0;
}