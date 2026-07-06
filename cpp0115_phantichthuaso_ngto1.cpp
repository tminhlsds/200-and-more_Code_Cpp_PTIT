#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        for (int i = 2; i <= sqrt(N); i++) {
            if (N % i == 0) {
                int cnt = 0;
                while (N % i == 0) {
                    cnt++;
                    N /= i;
                }
                cout << i << " " << cnt << " ";
            }
        }
        if (N > 1) {
            cout << N << " 1";
        }

        cout << '\n';
    }
    return 0;
}

