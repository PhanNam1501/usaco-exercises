
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long p;
    cin >> n >> p;

    vector<long long> arr(n);
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    long long q = p / sum;
    long long r = p % sum;

    if (r == 0) {
        cout << 1 << " " << q * n;
        return 0;
    }

    vector<long long> a(2 * n);

    for (int i = 0; i < 2 * n; i++) {
        a[i] = arr[i % n];
    }

    long long curr = 0;
    int l = 0;

    int bestLen = n + 1;
    int bestStart = 0;

    for (int i = 0; i < 2 * n; i++) {
        curr += a[i];

        while (curr >= r) {
            if (i - l + 1 < bestLen && l < n) {
                bestLen = i - l + 1;
                bestStart = l;
            }

            curr -= a[l];
            l++;
        }

        // while (i - l + 1 >= n) {
        //     curr -= a[l];
        //     l++;
        // }
    }

    cout << bestStart + 1 << " "
         << q * n + bestLen;
}
