#include <bits/stdc++.h>
using namespace std;


int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    vector<int> b(m);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];
    
    long long res = 0;
    int l = 0;
    int r = 0;
    while (l < n && r < m) {
        if (a[l] == b[r]) {
            long long t1 = 1LL;
            long long t2 = 1LL;
            while (l < n-1 && a[l+1] == a[l]) {
                t1++;
                l++;
            }

            while (r < m-1 && b[r+1] == b[r]) {
                t2++;
                r++;
            }

            res += t1 * t2;
            l++;
            r++;
        } else if (a[l] < b[r]) {
            l++;
        } else {
            r++;
        }
    }

    cout << res;
}