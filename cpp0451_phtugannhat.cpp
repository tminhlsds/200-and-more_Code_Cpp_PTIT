#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k, x;
    if (!(cin >> n)) return;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    cin >> k >> x;
    int pos = lower_bound(a.begin(), a.end(), x) - a.begin();
    
    int left_start, right_start;

    if (pos < n && a[pos] == x) {
        left_start = pos - 1;
        right_start = pos + 1;
    } 
    else {
        left_start = pos - 1;
        right_start = pos;
    }
    int L = left_start - (k / 2) + 1;
    int R = right_start + (k / 2) - 1;
    for (int i = L; i <= left_start; i++) {
        if (i >= 0 && i < n) cout << a[i] << " ";
        else cout << 0 << " "; 
    }

    for (int i = right_start; i <= R; i++) {
        if (i >= 0 && i < n) cout << a[i] << " ";
        else cout << 0 << " ";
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

