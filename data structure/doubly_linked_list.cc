#include <iostream>
using namespace std;

// Node structure
class Node {
    
    public:
    int data;
    Node* prev;
    Node* next;
};

// Doubly Linked List class
class DoublyLinkedList {
private:
    Node* head;
public:
    DoublyLinkedList() {
        head = nullptr;
    }

    // Function to insert at the end
    void insert(int value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->prev = nullptr;
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
            cout << "Inserted " << value << " as head node.\n";
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->prev = temp;
        cout << "Inserted " << value << " at the end.\n";
    }

    // Function to delete a node by value
    void deleteNode(int value) {
        if (head == nullptr) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;

        // If head node holds the value
        if (temp->data == value) {
            head = temp->next;
            if (head != nullptr)
                head->prev = nullptr;
            delete temp;
            cout << "Deleted head node with value " << value << ".\n";
            return;
        }

        // Search for the node
        while (temp != nullptr && temp->data != value) {
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Value " << value << " not found in the list.\n";
            return;
        }

        if (temp->next != nullptr)
            temp->next->prev = temp->prev;

        if (temp->prev != nullptr)
            temp->prev->next = temp->next;

        delete temp;
        cout << "Deleted node with value " << value << ".\n";
    }

    // Function to display the list
    void display() {
        if (head == nullptr) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;
        cout << "Doubly Linked List: ";
        while (temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    DoublyLinkedList dll;
    
                dll.insert(10);
                dll.insert(20);
                dll.insert(30);
                dll.display();
                dll.deleteNode(10);
                
                dll.display();
              
    return 0;
}
