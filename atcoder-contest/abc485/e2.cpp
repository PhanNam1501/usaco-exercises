#include<bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    vector<string> S(N);
    for (int i = 0; i < N; i++) {
        cin >> S[i];
    }

    vector<long long> row(N);
    vector<long long> col(M);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (S[i][j] == 'x') {
                row[i] += 1;
                col[j] += 1;
            }
        }
    }

    for (int i = 0; i < N; i++) {
        if (row[i] == M) {
            cout << "Faucet " << i+1;
            return 0;
        }
    }

    for (int i = 0; i < M; i++) {
        if (col[i] == N) {
            cout << "Drain " << i+1;
            return 0;
        }
    }
}