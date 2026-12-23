
#include <iostream>
using namespace std;

int main() {
    int stack[5], top = -1;
    int x = 10;

    if(top == 4) {
        cout << "Stack Overflow";
    }
    else {
        top++;
        stack[top] = x;
        cout << "Element inserted: " << x;
    }

    return 0;
}
