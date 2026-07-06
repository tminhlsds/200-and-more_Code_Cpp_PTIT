#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;      
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        for (int i = 0; i < n; i++) {
            while (a[i] > 0 && a[i] <= n && a[a[i] - 1] != a[i]) {
                swap(a[i], a[a[i] - 1]);
            }
        }
        
        int ans = n + 1;
        for (int i = 0; i < n; i++) {
            if (a[i] != i + 1) {
                ans = i + 1;
                break;
            }
        }
        
        cout << ans << endl;
    }
    
    return 0;
}

