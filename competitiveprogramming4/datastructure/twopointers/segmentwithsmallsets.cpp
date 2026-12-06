#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    map<int, int> freq;
    int l = 0;
    long long res = 0;
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
        while (freq.size() > k) {
            freq[arr[l]]--;
            if (freq[arr[l]] == 0) {
                freq.erase(arr[l]);
            }
            l++;
        }
        res += (long long)(i-l+1);
    }

    cout << res;
}