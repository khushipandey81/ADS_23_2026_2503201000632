
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void peek() {
    if(top == NULL) {
        cout << "Stack is Empty";
    }
    else {
        cout << "Top Element: " << top->data;
    }
}

int main() {
    Node* a = new Node{10, NULL};
    Node* b = new Node{20, a};
    Node* c = new Node{30, b};

    top = c;

    peek();

    return 0;
}
