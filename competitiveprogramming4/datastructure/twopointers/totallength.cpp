#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long s;
    cin >> n >> s;
    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    long long summ = 0;
    int l = 0;
    long long res = 0;
    for (int i = 0; i < n; i++) {
        summ += arr[i];
        while (summ > s) {
            summ -= arr[l];
            l++;
        }
        long long x = (long long)(i-l+1);
        res += x * (x+1) / 2;
    }

    cout << res;
}