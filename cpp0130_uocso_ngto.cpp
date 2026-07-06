#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        long long N;
        cin >> N;
        for (long long i = 2; i * i <= N; i++) {
            while (N % i == 0) {
                cout << i << " ";
                N /= i;
            }
        }

        if (N > 1) {
            cout << N;
        }

        cout << endl;
    }
    return 0;
}

