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

class singlylist
{
public:
    node *head;
    node *tail;

    singlylist()
    {
        head = tail = nullptr;
    }
    // funcation for push the element into the list by front

    void push_front(int data)
    {
        node *newnode = new node(data);
        if (head == nullptr)
        {
            head = tail = newnode;
        }
        else
        {
            newnode->next = head;
            head = newnode;
        }
    }
    // this function for push the node at tha end of the list

    void push_back(int data)
    {

        node *secondnode = new node(data);
        if (head == nullptr)
        {
            head = tail = secondnode;
        }
        else
        {
            tail->next = secondnode;
            tail = secondnode;
        }
    }
    //---------------------------------------------------------
    void pop_front()
    {

        if (head == nullptr)
        {
            cout << " the list is empyt ";
            return;
        }
        node *temp = head;
        head = head->next;
        delete temp;
        cout << " node poped from the front: " << endl;
    }

    
    void pop_back(){
        if(head==nullptr){
cout<<" the this is allredy empyt :";
return;
    
        }
        if(head->next==nullptr){
             delete head;
            head=tail=nullptr;

            cout<<" now the last node is popped :";
            return;

        }
        node*temp=head;
        while(temp->next->next!=nullptr){
            temp=temp->next;
        }
             delete temp->next;
             temp->next=nullptr;
      cout<<"now the last node is popped from the linked list \n";

        
    }
    void display(){
        node*temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<"->";
        temp=temp->next;
        }
    cout<<" NULL \n";
    
    }

};
 int main()
{

    singlylist ll;

    ll.push_front(10);
    ll.push_back(20);
    ll.push_back(30);
    ll.display();
    
    ll.pop_back();
    ll.display();
    return 0;
}