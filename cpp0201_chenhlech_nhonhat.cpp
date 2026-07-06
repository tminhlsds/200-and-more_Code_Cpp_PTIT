#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        long long a[100000]; 
        for (int i = 0; i < N; i++) {
            cin >> a[i];
        }
  
        sort(a, a + N);
        long long minn = 1e9;
        for (int i = 1; i < N; i++) {
            long long diff = a[i] - a[i - 1];
            if (diff < minn) {
                minn = diff;
            }
        }
        
        cout << minn << endl;
    }
    
    return 0;
}

