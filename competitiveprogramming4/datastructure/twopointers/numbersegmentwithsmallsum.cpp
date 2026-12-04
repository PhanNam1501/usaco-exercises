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
    long long res = 0;
    for (int i = 0; i < n; i++) {
        curr += a[i];
        while (curr > s) {
            curr -= a[l];
            l++;
        }
        res += i-l+1;
    }
    cout << res;
}