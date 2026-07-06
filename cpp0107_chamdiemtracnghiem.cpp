#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int ma;
        cin >> ma;
        int dung = 0;
        for (int i = 1; i <= 15; i++) {
            char x;
            cin >> x;
            if (ma == 101) {
                if (
                    (i==1 && x=='A') || (i==2 && x=='B') || (i==3 && x=='B') ||
                    (i==4 && x=='A') || (i==5 && x=='D') || (i==6 && x=='C') ||
                    (i==7 && x=='C') || (i==8 && x=='A') || (i==9 && x=='B') ||
                    (i==10 && x=='D')|| (i==11 && x=='C')|| (i==12 && x=='C')||
                    (i==13 && x=='A')|| (i==14 && x=='B')|| (i==15 && x=='D')
                   )
                    dung++;
            }

            if (ma == 102) {
                if (
                    (i==1 && x=='A') || (i==2 && x=='C') || (i==3 && x=='C') ||
                    (i==4 && x=='A') || (i==5 && x=='B') || (i==6 && x=='C') ||
                    (i==7 && x=='D') || (i==8 && x=='D') || (i==9 && x=='B') ||
                    (i==10 && x=='B')|| (i==11 && x=='C')|| (i==12 && x=='D')||
                    (i==13 && x=='D')|| (i==14 && x=='B')|| (i==15 && x=='B')
                   )
                    dung++;
            }
        }

        double diem = dung * 10.0 / 15;
        cout << fixed << setprecision(2) << diem << endl;
    }

    return 0;
}

