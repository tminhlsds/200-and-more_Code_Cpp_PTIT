#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        int ok=1;
        while (n > 0) {
            int d = n % 10;   
            if (d != 0 && d != 6 && d != 8) {
                ok = 0;
                break;
            }
            n /= 10;          
        }
        if (ok) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}


