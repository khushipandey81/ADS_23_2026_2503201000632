
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void pop() {
    if(top == NULL) {
        cout << "Stack Underflow";
    }
    else {
        Node* temp = top;

        cout << "Deleted: " << top->data;

        top = top->next;
        delete temp;
    }
}

int main() {
    Node* a = new Node{10, NULL};
    Node* b = new Node{20, a};
    Node* c = new Node{30, b};

    top = c;

    pop();

    return 0;
}
