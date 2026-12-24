
#include <iostream>
#include <stack>
using namespace std;

int main() {
    int a[] = {4, 5, 2, 10, 8};
    int n = 5;
    stack<int> st;
    int ans[5];

    for(int i = n-1; i >= 0; i--) {
        while(!st.empty() && st.top() <= a[i])
            st.pop();

        ans[i] = st.empty() ? -1 : st.top();
        st.push(a[i]);
    }

    for(int i = 0; i < n; i++)
        cout << ans[i] << " ";

    return 0;
}
