#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    vector<int> b(m);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];
    int l = 0;
    int r = 0;
    vector<int> res;
    while (l < n && r < m) {
        if (a[l] < b[r]) {
            res.push_back(a[l]);
            l++;
        } else {
            res.push_back(b[r]);
            r++;
        }
    }

    while (l < n) {
        res.push_back(a[l]);
        l++;
    }

    while (r < m) {
        res.push_back(b[r]);
        r++;
    }

    for (int i = 0; i < m+n; i++) {
        if (i == m+n-1) cout << res[i] << "\n";
        else cout << res[i] << " ";
    }
}