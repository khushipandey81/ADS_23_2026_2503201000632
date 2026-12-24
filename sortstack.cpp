
#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s, temp;

    s.push(30);
    s.push(10);
    s.push(20);

    while(!s.empty()) {
        int x = s.top();
        s.pop();

        while(!temp.empty() && temp.top() > x) {
            s.push(temp.top());
            temp.pop();
        }

        temp.push(x);
    }

    while(!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }

    return 0;
}
