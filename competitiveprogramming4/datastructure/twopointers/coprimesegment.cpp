#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> arr(n);
    int res = INT_MAX;

    // using gcd of [l,r] = gcd(gcd(l, l + k), gcd(l+k+1, r));
}