#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        int n, k;
        cin >> n >> k;
        vector<int> A(n);
        for (int i = 0; i < n; i++) cin >> A[i];
        int cnt = 0;
        for (int i = 0; i < n; i++){
            if (A[i] <= k) cnt++;
        }
        if (cnt == 0 || cnt == n) {
            cout << 0 << "\n";
            continue;
        }
        int cur = 0;
        for (int i = 0; i < cnt; i++){
            if (A[i] <= k) cur++;
        }
        int maxIn = cur;
        
        for (int i = cnt; i < n; i++) {
            if (A[i] <= k) cur++;
            if (A[i - cnt] <= k) cur--;
            maxIn = max(maxIn, cur);
        }
        cout << cnt - maxIn << "\n";
    }
    
    return 0;
}
