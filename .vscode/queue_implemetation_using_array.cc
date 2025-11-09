#include <iostream>
#define capacity 5
using namespace std;

int queue[capacity];
int front = -1, rear = -1;

// on the queue we can perfrom insertion deletion and show/ peek

void push(int val)
{
    if (rear && front == -1)
    {
        front = 0;
        queue[++rear] = val;
        cout << " value is inserted ";
    }
    if (rear == capacity - 1)
    {
        cout << " then value can`t be inserted";
        return;
    }
}
void dequeue()
{
    if (rear = -1 || front > rear)
    {
        cout << " the queue is underfollow: ";
        return;
    }
    cout << queue[front] << " is deleted :";
    front++;
}

void show()
{
    if (rear == -1 || front > rear)
    {
        cout << " the stack is empyt ";
        return;
    }
    for (int i = front; i<=rear;i++)
    {
        cout << queue[i] << " ";
    }
}

int main()
{

    int choice, value;
while(choice!=4)
    {
        cout << "\n 1. for enqueue : \n 2. for dequeue : \n 3. for show \n 4. exit from this\n ";

        cout << " Enter your value :";
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            int val;
            cout << " enter the value that  you want to insert ";
            cin >> val;
            push(val);
            break;
        }
        case 2:
        {
            dequeue();
            break;
        }
        case 3:
        {
            show();
            break;
        }
        
    case 4:
    {
        cout << " exit  successfull ::";
        choice=4;
        break;
    }
    default:{
        cout<<" invalid  input ";
    }
}
}
    
    
        return 0;
}