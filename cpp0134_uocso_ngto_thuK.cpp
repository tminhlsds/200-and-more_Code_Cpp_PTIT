#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long N;
    int k;
    cin >> N >> k;
    long long temp = N;
    for (long long i = 2; i * i <= temp; i++) {
        while (temp % i == 0) {
            k--;
            if (k == 0) {
                cout << i << '\n';
                return;
            }
            temp /= i;
        }
    }
    if (temp > 1) {
        k--;
        if (k == 0) {
            cout << temp << '\n';
            return;
        }
    }

    cout << -1 << '\n';
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
}

