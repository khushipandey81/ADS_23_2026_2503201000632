
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int x) {
    Node* newNode = new Node{x, top};
    top = newNode;
}

void show() {
    if(top == NULL) {
        cout << "Stack Empty";
        return;
    }

    cout << "Top: " << top->data << endl;

    Node* temp = top;

    while(temp->next != NULL)
        temp = temp->next;

    cout << "Bottom: " << temp->data;
}

int main() {
    push(10);
    push(20);
    push(30);

    show();
    return 0;
}
