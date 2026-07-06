#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, m;
	cin>>n>>m;
    vector<long long> c(n + m);
    for (int i = 0; i < n; i++) {
        cin >> c[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> c[n + i];
    }
    sort(c.begin(), c.end());
    for (int i = 0; i < n + m; i++) {
        cout << c[i] << " ";
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
