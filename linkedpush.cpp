
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

void push(int x) {
    Node* newNode = new Node;

    newNode->data = x;
    newNode->next = top;
    top = newNode;

    cout << "Inserted: " << x;
}

int main() {
    push(10);
    return 0;
}
