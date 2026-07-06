#include <bits/stdc++.h>
using namespace std;

struct NhanVien {
    string name, gender, birth, address, tax, contract;
};

void nhap(NhanVien &a) {
    getline(cin, a.name);
    getline(cin, a.gender);
    getline(cin, a.birth);
    getline(cin, a.address);
    getline(cin, a.tax);
    getline(cin, a.contract);
}
void in(NhanVien a) {
    cout << "00001" << " "<< a.name << " "<< a.gender << " "<< a.birth << " "<< a.address << " "<< a.tax << " "<< a.contract;
}

int main() {
    struct NhanVien a;
    nhap(a);
    in(a);
    return 0;
}
