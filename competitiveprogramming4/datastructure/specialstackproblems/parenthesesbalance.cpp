#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    cin.ignore();

    while (T--) {
        string s;
        getline(cin, s);

        stack<char> st;
        bool check = true;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(' || s[i] == '[') {
                st.push(s[i]);
            }
            else if (s[i] == ')' || s[i] == ']') {
                if (st.empty()) {
                    check = false;
                    break;
                }

                if (s[i] == ')' && st.top() == '(') {
                    st.pop();
                }
                else if (s[i] == ']' && st.top() == '[') {
                    st.pop();
                }
                else {
                    check = false;
                    break;
                }
            }
        }

        if (check && st.empty()) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }

    return 0;
}