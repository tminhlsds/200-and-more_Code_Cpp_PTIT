#include <bits/stdc++.h>
using namespace std;

struct ThiSinh {
    string name;
    string birth;
    float d1, d2, d3;
};

void nhap(ThiSinh &A) {
    getline(cin, A.name);
    getline(cin, A.birth);
    cin >> A.d1 >> A.d2 >> A.d3;
}

void in(ThiSinh A) {
    float tong = A.d1 + A.d2 + A.d3;
    cout << A.name << " " << A.birth << " ";
    cout << fixed << setprecision(1) << tong;
}

int main() {
    struct ThiSinh A;
    nhap(A);
    in(A);
    return 0;
}
