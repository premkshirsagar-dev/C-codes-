
#include <iostream>
using namespace std;
class node{
    public:
    int data;// this is the decleration of data and
    node*next;  //  node pointer which is point to their next  address location


    node(int n){
        data=n;
        next=NULL;
    }
};
class list{
    node*tail;
    node*head;

    public:
    list(){  // this is the non parameterized constructru 
        head=tail=NULL;// over both node head and  tail point to null value
    }

    void push_front(int n){
        node*newnode=new node(n);
        if(head==NULL){ // now we have two condition, first over node is the empty;  
                       //  then we are assign over value of new node with head node
        tail= head=newnode; // in this case that we are assign over value to the head node with parameter data
    }
        else{   // now second condition in which we don`t have any non empty  node 
            
            newnode->next=head; // now newnode next pointer point to head pointer 
            head=newnode;    // and in head pointer we are assing new node next pointer 
        } // the we are updating the value  of head 

    }
    
    void push_back(int n){
        node* seconode=new node(n); // in this push back we have same as is it  two condition we`er creating a second newnode
                                  
        if(head==NULL){      // if head or tail is  empyt then  we pointing to second node
            head=tail=seconode;
        }
        else{
            tail->next=seconode; 
            tail=seconode;
        }
    }

    void print(){        // this funcation code is always be same for printing the node value
        node*temp=head;
        while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
        }
    }
}; 

int main(){

    list ll;  // list name of object
// for(int i=1;i<=10;i++){
//     // ll. push_back(i);
//      ll. push_front(i);

for(int i=1;i<=10;i++){
    ll. push_back(i);
}
     ll.print();

    return 0;
}