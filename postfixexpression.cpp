
#include <iostream>
#include <stack>
using namespace std;

int main() {
    string s = "23*5+";
    stack<int> st;

    for(char c : s) {
        if(isdigit(c))
            st.push(c - '0');

        else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            switch(c) {
                case '+': st.push(a+b); break;
                case '-': st.push(a-b); break;
                case '*': st.push(a*b); break;
                case '/': st.push(a/b); break;
            }
        }
    }

    cout << st.top();
    return 0;
}
