#include <iostream>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* next;
};

// Stack class
class Stack {
private:
    Node* top;

public:
    Stack() {
        top = NULL;
    }

    // Push function
    void push(int value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << value << " pushed into the stack.\n";
    }

    // Pop function
    void pop() {
        if (top == NULL) {
            cout << "Stack is empty. Nothing to pop.\n";
            return;
        }
        Node* temp = top;
        cout << temp->data << " popped from the stack.\n";
        top = top->next;
        delete temp;
    }

    // Display function
    void display() {
        if (top == NULL) {
            cout << "Stack is empty.\n";
            return;
        }
        Node* temp = top;
        cout << "Stack elements: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

// Main function
int main() {
    Stack s;
    int n,arr[10];
    cout<<" enter the size of array :";
    cin>>n;
    for(int i=0;i<n;i++){
        int temp;
        cout<<" Enter the element that you want to insert :";
        cin>>temp;
        s.push(temp);
    }

    s.display();
    s.pop();
    s.display();

    return 0;
}
