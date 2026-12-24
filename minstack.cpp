
#include <iostream>
#include <stack>
using namespace std;

stack<int> s, mins;

void push(int x) {
    s.push(x);

    if(mins.empty() || x <= mins.top())
        mins.push(x);
}

void pop() {
    if(s.top() == mins.top())
        mins.pop();

    s.pop();
}

int getMin() {
    return mins.top();
}

int main() {
    push(30);
    push(10);
    push(20);

    cout << "Minimum: " << getMin();

    return 0;
}
