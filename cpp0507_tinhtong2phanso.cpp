#include <bits/stdc++.h>
using namespace std;

struct PhanSo {
    long long tu, mau;
};

void nhap(PhanSo &p) {
    cin >> p.tu >> p.mau;
}

long long gcd(long long a, long long b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

void rutGon(PhanSo &p) {
    long long g = gcd(p.tu, p.mau);
    p.tu /= g;
    p.mau /= g;
}

PhanSo tong(PhanSo p, PhanSo q) {
    PhanSo res;
    res.tu = p.tu * q.mau + q.tu * p.mau;
    res.mau = p.mau * q.mau;
    rutGon(res);
    return res;
}
void in(PhanSo p) {
    cout << p.tu << "/" << p.mau;
}

int main() {
    struct PhanSo p, q;
    nhap(p); 
    nhap(q);
    PhanSo t = tong(p, q);
    in(t);
    return 0;
}
