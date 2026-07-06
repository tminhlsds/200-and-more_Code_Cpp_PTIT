#include <bits/stdc++.h>
using namespace std;

int ngto(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        int found = 0;
        for (int p = 2; p <= N / 2; p++) {
            if (ngto(p) && ngto(N - p)) {
                cout << p << " " << N - p << endl;
                found = 1;
                break;
            }
        }

        if (!found) {
            cout << -1 << endl;
        }
    }
    return 0;
}

