
#include <iostream>
#include <stack>
using namespace std;

int main() {
    string s = "{[()]}";
    stack<char> st;
    bool balanced = true;

    for(char ch : s) {
        if(ch == '(' || ch == '{' || ch == '[')
            st.push(ch);

        else if(ch == ')' || ch == '}' || ch == ']') {
            if(st.empty()) {
                balanced = false;
                break;
            }

            char t = st.top();
            st.pop();

            if((ch == ')' && t != '(') ||
               (ch == '}' && t != '{') ||
               (ch == ']' && t != '[')) {
                balanced = false;
                break;
            }
        }
    }

    if(!st.empty())
        balanced = false;

    if(balanced)
        cout << "Balanced";
    else
        cout << "Not Balanced";

    return 0;
}
