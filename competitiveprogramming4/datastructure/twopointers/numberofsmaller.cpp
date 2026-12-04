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
    
    vector<int> res(m+1);
    for (int i = 1; i <= m; i++) {
        int t = 0;
        while (l < n && b[i-1] > a[l]) {
            t++;
            l++;
        } 
        res[i] = t + res[i-1];
    }

    for (int i = 1; i <= m; i++) {
        if (i == m) cout << res[i] << "\n";
        else cout << res[i] << " ";
    }
}