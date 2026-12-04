#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while (getline(cin, s)) {
        vector<string> arr;
        stack<string> st;
        int n = (int)s.size();

        for (int i = 0; i < n; i++) {
            if (s[i] == '(' && i + 1 < n && s[i + 1] == '*') {
                arr.push_back("(*");
                i++;
            } else if (s[i] == '*' && i + 1 < n && s[i + 1] == ')') {
                arr.push_back("*)");
                i++;
            } else {
                arr.push_back(string(1, s[i]));
            }
        }

        bool check = true;
        for (int i = 0; i < (int)arr.size(); i++) {
            if (arr[i] == "(" || arr[i] == "[" || arr[i] == "{" || arr[i] == "<" || arr[i] == "(*") {
                st.push(arr[i]);
            } else if (arr[i] == ")" || arr[i] == "]" || arr[i] == "}" || arr[i] == ">" || arr[i] == "*)") {
                if (!st.empty() &&
                    ((arr[i] == "*)" && st.top() == "(*") ||
                     (arr[i] == ")" && st.top() == "(") ||
                     (arr[i] == "]" && st.top() == "[") ||
                     (arr[i] == "}" && st.top() == "{") ||
                     (arr[i] == ">" && st.top() == "<"))) {
                    st.pop();
                } else {
                    cout << "NO " << (i + 1) << "\n";
                    check = false;
                    break;
                }
            }
        }

        if (check) {
            if (!st.empty()) {
                cout << "NO " << (arr.size() + 1) << "\n";
            } else {
                cout << "YES\n";
            }
        }
    }

    return 0;
}