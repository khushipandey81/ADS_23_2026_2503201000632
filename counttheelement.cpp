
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
}

void count() {
    int c = 0;
    Node* temp = top;

    while(temp != NULL) {
        c++;
        temp = temp->next;
    }

    cout << "Total Elements: " << c;
}

int main() {
    push(10);
    push(20);
    push(30);

    count();
    return 0;
}
