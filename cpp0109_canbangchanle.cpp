#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    int start = 1;
    for (int i = 1; i < N; i++) start *= 10;  
    int end = start * 10 - 1;                  

    int dem = 0; 
    for (int x = start; x <= end; x++) {
        int n = x;
        int chan = 0, le = 0;

        while (n > 0) {
            int d = n % 10;
            if (d % 2 == 0) chan++;
            else le++;
            n /= 10;
        }

        if (chan == le) {
            cout << x << " ";
            dem++;
            if (dem == 10) {
                cout << endl;
                dem = 0;
            }
        }
    }

    return 0;
}

