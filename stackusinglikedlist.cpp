
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

// Insert element
void push(int x) {
    Node* newNode = new Node;
    newNode->data = x;
    newNode->next = top;
    top = newNode;
    cout << "Element inserted\n";
}

// Delete element
void pop() {
    if (top == NULL) {
        cout << "Stack Underflow\n";
        return;
    }

    Node* temp = top;
    cout << "Deleted element: " << top->data << endl;
    top = top->next;
    delete temp;
}

// Display top element
void peek() {
    if (top == NULL) {
        cout << "Stack is Empty\n";
    } else {
        cout << "Top element: " << top->data << endl;
    }
}

// Display stack
void display() {
    if (top == NULL) {
        cout << "Stack is Empty\n";
        return;
    }

    Node* temp = top;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);

    display();
    peek();
    pop();
    display();

    return 0;
}
