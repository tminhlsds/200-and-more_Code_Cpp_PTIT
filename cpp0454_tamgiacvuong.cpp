#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    
    while (T--) {
        int n;
        cin >> n;
        
        vector<long long> A(n);
        set<long long> sqSet;
        
        for (int i = 0; i < n; i++) {
            cin >> A[i];
            sqSet.insert(A[i] * A[i]);
        }
        
        sort(A.begin(), A.end());
        
        bool found = false;
        
        for (int i = 0; i < n && !found; i++) {
            for (int j = i + 1; j < n && !found; j++) {
                long long sumSq = A[i]*A[i] + A[j]*A[j];
                if (sqSet.count(sumSq)) {
                    found = true;
                }
            }
        }
        
        cout << (found ? "YES" : "NO") << "\n";
    }
    
    return 0;
}
