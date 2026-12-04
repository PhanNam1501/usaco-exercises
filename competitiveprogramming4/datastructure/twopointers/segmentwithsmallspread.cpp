#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    multiset<long long> ms;

    long long res = 0;
    int l = 0;
    for (int i = 0; i < n; i++) {
        ms.insert(arr[i]);
        while (l < i && *ms.rbegin() - *ms.begin() > k) {
            auto it = ms.find(arr[l]);
            if (it != ms.end()) {
                ms.erase(it);
            }
            l++;
        }
        res += (i-l+1);
    }

    cout << res;

}