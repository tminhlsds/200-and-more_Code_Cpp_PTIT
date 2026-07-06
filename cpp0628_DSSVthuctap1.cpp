#include <bits/stdc++.h>
using namespace std;

class SinhVien{
private:
    string ma, ten;
    int so;

public:
    void nhap(){
        getline(cin, ma);
        getline(cin, ten);
        cin >> so;
        cin.ignore();
    }

    void xuat() const{
        cout << ma << " " << ten << " " << so << endl;
    }

    int getSo() const{
        return so;
    }

    string getMa() const{
        return ma;
    }
};

bool cmp(const SinhVien &a, const SinhVien &b){
    if(a.getSo() != b.getSo())
        return a.getSo() > b.getSo();

    return a.getMa() < b.getMa();
}

int main(){
    int n;
    cin >> n;
    cin.ignore();

    vector<SinhVien> ds(n);

    for(int i = 0; i < n; i++){
        ds[i].nhap();
    }

    sort(ds.begin(), ds.end(), cmp);

    for(int i = 0; i < n; i++){
        ds[i].xuat();
    }

    return 0;
}
