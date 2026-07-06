#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<vector<int>> a(n, vector<int>(n));
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                cin >> a[i][j];
            }
		}
        map<int, int> mp;
        for (int i = 0; i < n; i++) {
            set<int> s;
            for (int j = 0; j < n; j++) {
                s.insert(a[i][j]);
            }
            for (int x : s) {
                mp[x]++;
            }
        }

        int ans = 0;
        for (auto it : mp) {
            if (it.second == n) ans++;
        }

        cout << ans << endl;
    }
    return 0;
}
