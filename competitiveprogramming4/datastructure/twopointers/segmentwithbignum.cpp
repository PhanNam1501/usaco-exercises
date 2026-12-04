#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long s;
    cin >> n >> s;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    int l = 0;
    long long curr = 0;
    int res = INT_MAX;

    for (int i = 0; i < n; i++) {
        curr += a[i];
        while (l <= i && curr >= s) {
            res = min(res, i-l+1);
            curr -= a[l];
            l++;
        }
    }
    if (res == INT_MAX) cout << -1;
    else cout << res;
}