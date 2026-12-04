#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;
    vector<int> arr(N);
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }

    vector<int> res(N, INT_MAX);
    vector<int> pre(N);
    for (int i = 0; i < N; i++)
    {
        if (i > 0 && arr[i] != arr[i - 1])
        {
            pre[i] = i - 1;
            res[i] = 1;
            res[i - 1] = 1;
        }
        else if (i > 0 && arr[i] == arr[i - 1] && pre[i - 1] != -1)
        {
            pre[i] = pre[i - 1];
            res[i] = i - pre[i - 1];
            res[pre[i - 1]] = min(res[pre[i - 1]], res[i]);
        }
        else
        {
            pre[i] = -1;
        }
    }

    vector<int> suf(N);
    for (int i = N-1; i >= 0; i--) {
        if (i < N-1 && arr[i] != arr[i+1]) {
            suf[i] = i+1;
            res[i] = 1;
            res[i+1] = 1;
        } else if (i < N-1 && arr[i] == arr[i+1] && suf[i+1] != -1) {
            suf[i] = suf[i+1];
            res[i] = min(res[i], suf[i+1] - i);
            res[suf[i+1]] = min(res[suf[i+1]], res[i]);
        } else {
            suf[i] = -1;
        }
    }

    for (int i = 0; i < N; i++) {
        if (res[i] == INT_MAX) res[i] = 0;
    }

    for (int i = 0; i < N; i++) {
        if (i == N-1) cout << res[i] << "\n";
        else cout << res[i] << " ";
    }
}