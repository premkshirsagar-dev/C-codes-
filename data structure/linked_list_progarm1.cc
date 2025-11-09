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
        newnode->next=head;
       head=newnode;
    }
}
void push_back( int n)
{
    node*newnode=new node(n);

    if(tail==NULL){
        head=tail=newnode;
    }
    else{
        tail->next=newnode;
        tail=newnode;
    }

}
void pop_front(){

    if(head==nullptr){
        cout<<" linked list is  empyt :";
return;
    }

    else{
        node*temp=head;
        head=head->next;
        //after popping the value 
        delete temp;        

    }
}
    void print(){
        node*temp=head;
        while(temp!=NULL){

            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL";
    }


 };
 


int main() {

    list linked;
    for(int i=1;i<10;i++){
    linked.push_fornt(i);
    }
    cout<<endl;
    for(int i=2;i<10;i++){
        linked.push_back(i);
        }
        linked.print();
        cout<<"\n";
        linked.pop_front();
    linked .print();
    




    
    return 0;
}