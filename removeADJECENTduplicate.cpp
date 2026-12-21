// Program
#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    cout<<"Enter your string : ";
    cin >> s;
    stack<char> st;
    for (char ch : s) {
        if (!st.empty() && st.top() == ch) {
            st.pop();
        }
        else {
            st.push(ch);
        }
    }
    string ans = "";
    while (!st.empty()) {
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin(), ans.end());
    cout <<"After removing duplication : "<< ans << endl;
    return 0;
}