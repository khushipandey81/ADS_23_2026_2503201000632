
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

void search(int key) {
    Node* temp = top;

    while(temp != NULL) {
        if(temp->data == key) {
            cout << "Element Found";
            return;
        }
        temp = temp->next;
    }

    cout << "Element Not Found";
}

int main() {
    push(10);
    push(20);
    push(30);

    search(20);
    return 0;
}
