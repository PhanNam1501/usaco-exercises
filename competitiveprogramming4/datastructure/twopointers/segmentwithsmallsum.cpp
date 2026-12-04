#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long s;
    cin >> n >> s;
    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    
    int l = 0;
    int res = 0;
    long long curr = 0;
    for (int i = 0; i < n; i++) {
        curr += arr[i];
        while (curr > s) {
            curr -= arr[l];
            l++;
        }

        res = max(res, i-l+1);
    }

    cout << res;
}