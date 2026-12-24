
#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s, temp;

    s.push(10);
    s.push(20);
    s.push(30);

    while(!s.empty()) {
        temp.push(s.top());
        s.pop();
    }

    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }

    return 0;
}

