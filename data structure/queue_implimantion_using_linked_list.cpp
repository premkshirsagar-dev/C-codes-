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
class queue
{
public:
    node *front;
    node *rear;
    queue()
    {
        front = rear = nullptr;
    }
    void push(int data)
    {
        node *newnode = new node(data);
        if (front == nullptr)
        {
            rear = front = newnode;
        }
        else
        { //  always element push from the end/rear ;
            rear->next = newnode;
            rear = newnode;
        }
    }

    void pop()
    {
        if (front == nullptr)
        {
            cout << "queue is underfolow  ";
        }
        else
        {
            node *temp = front; // int the queue always the element is popped from the front

            front = front->next;
            cout << "\n after popping  :";
            delete temp;
        }
    }
    void display()
    {
        if (front == nullptr)
        {
            cout << "queue is underfolow  \n";
            return;
        }
        else
        {
            node *temp = front;
            cout << "\n the stack element :";
            while (temp != nullptr)
            {
                cout << temp->data << " ";
                temp = temp->next;
            }
        }
    }
};
int main()
{
    queue q;


    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.display();
    q.pop();
    q.display();

    return 0;
}
