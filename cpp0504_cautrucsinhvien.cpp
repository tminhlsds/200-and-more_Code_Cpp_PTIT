#include <bits/stdc++.h>
using namespace std;

struct SinhVien {
    string name, lop, ns;
    float gpa;
};

void chuanHoa(string &s) {
    if (s[1] == '/') s = "0" + s;
    if (s[4] == '/') s.insert(3, "0");
}

void nhap(SinhVien &a) {
    getline(cin, a.name);
    getline(cin, a.lop);
    getline(cin, a.ns);
    cin >> a.gpa;
}

void in(SinhVien a) {
    chuanHoa(a.ns);
    cout << "B20DCCN001" << " " << a.name << " " << a.lop << " " << a.ns << " ";
    cout << fixed << setprecision(2) << a.gpa;
}

int main() {
    struct SinhVien a;
    nhap(a);
    in(a);
    return 0;
}
