#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        int A[105][105];

        for (int i = 0; i < N; i++)
            for (int j = 0; j < N; j++)
                cin >> A[i][j];

        for (int i = 0; i < N; i++) {
            if (i % 2 == 0) {
                for (int j = 0; j < N; j++)
                    cout << A[i][j] << " ";
            } else {
                for (int j = N - 1; j >= 0; j--)
                    cout << A[i][j] << " ";
            }
        }

        cout << '\n';
    }

    return 0;
}
