#include<bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    string s;
    cin >> s;
    int l = -1;
    int r = N;
    unordered_map<char, int> firstcheck;
    for (int i = 0; i < N; i++) {
        firstcheck[s[i]]++;
        if (firstcheck['A'] != 0 && firstcheck['B'] != 0 && firstcheck['C'] != 0) {
            l = i+1;
            break;
        }
    }

    if (l == -1|| l == N) {
        cout << 0;
        return 0;
    }

    unordered_map<char, int> secondcheck;
    for (int i = N-1; i >= 0; i--) {
        secondcheck[s[i]]++;
        if (secondcheck['A'] != 0 && secondcheck['B'] != 0 && secondcheck['C'] != 0) {
            r = i-1;
            break;
        }
    }

    if (r == N || r == -1) {
        cout << 0;
        return 0;
    }

    if (r - l + 1 < 3) {
        cout << 0;
        return 0;
    }

    long long res = 0;
    unordered_map<char, int> cnt;
    cnt['A'] = 0;
    cnt['B'] = 0;
    cnt['C'] = 0;
    int j = l-1;
    for (int i = l; i <= r; i++) {
        while (j < r && (cnt['A'] == 0 || cnt['B'] == 0 || cnt['C'] == 0)) {
            cnt[s[++j]]++;
        }

        if (cnt['A'] != 0 && cnt['B'] != 0 && cnt['C'] != 0) {
            res += (r-j+1);
        } else {
            break;
        }

        cnt[s[i]]--;
    }



    cout << res;
}