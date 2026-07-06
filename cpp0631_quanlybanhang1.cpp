#include <bits/stdc++.h>
using namespace std;

class KhachHang{
public:
    string ma, ten, gt, ns, dc;
};

class MatHang{
public:
    string ma, ten, dvi;
    long long giamua, giaban;
};

class HoaDon{
public:
    string maHD, maKH, maMH;
    int sl;
};


string docDong() {
    string s;
    do {
        getline(cin, s);
    } while (s.empty());
    return s;
}


string taomaKH(int i){
    string s = to_string(i);
    while(s.length() < 3) s = "0" + s;
    return "KH" + s;
}

string taomaMH(int i){
    string s = to_string(i);
    while(s.length() < 3) s = "0" + s;
    return "MH" + s;
}

string taomaHD(int i){
    string s = to_string(i);
    while(s.length() < 3) s = "0" + s;
    return "HD" + s;
}


void nhapKH(vector<KhachHang> &a, int n){
    cin.ignore();
    for(int i = 0; i < n; i++){
        KhachHang x;
        x.ma = taomaKH(i + 1);
        x.ten = docDong();
        x.gt  = docDong();
        x.ns  = docDong();
        x.dc  = docDong();
        a.push_back(x);
    }
}


void nhapMH(vector<MatHang> &a, int m){
    for(int i = 0; i < m; i++){
        MatHang x;
        x.ma = taomaMH(i + 1);
        x.ten = docDong();
        x.dvi = docDong();
        cin >> x.giamua >> x.giaban;
        cin.ignore();
        a.push_back(x);
    }
}


void nhapHD(vector<HoaDon> &a, int k){
    for(int i = 0; i < k; i++){
        HoaDon x;
        x.maHD = taomaHD(i + 1);
        cin >> x.maKH >> x.maMH >> x.sl;
        a.push_back(x);
    }
}


KhachHang timKH(vector<KhachHang> a, string ma){
    for(auto x : a){
        if(x.ma == ma) return x;
    }
    return KhachHang();
}


MatHang timMH(vector<MatHang> a, string ma){
    for(auto x : a){
        if(x.ma == ma) return x;
    }
    return MatHang();
}


void inHD(vector<HoaDon> hd, vector<KhachHang> kh, vector<MatHang> mh){
    for(auto x : hd){
        KhachHang k = timKH(kh, x.maKH);
        MatHang m = timMH(mh, x.maMH);

        long long thanhtien = 1LL * x.sl * m.giaban;

        cout << x.maHD << " "<< k.ten << " "<< k.dc << " "<< m.ten << " "<< m.dvi << " "<< m.giamua << " "<< m.giaban << " "<< x.sl << " "<< thanhtien << endl;
    }
}

int main(){
    vector<KhachHang> dsKH;
    vector<MatHang> dsMH;
    vector<HoaDon> dsHD;

    int n, m, k;

    cin >> n;
    nhapKH(dsKH, n);

    cin >> m;
    nhapMH(dsMH, m);

    cin >> k;
    nhapHD(dsHD, k);

    inHD(dsHD, dsKH, dsMH);

    return 0;
}
