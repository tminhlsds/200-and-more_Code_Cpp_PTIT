#include <bits/stdc++.h>
using namespace std;

class KhachHang{
public:
    string ma, ten, gt, ns, dc;
    static int cnt;
};
int KhachHang::cnt = 0;


class MatHang{
public:
    string ma, ten, dvi;
    long long giamua, giaban;
    static int cnt;
};
int MatHang::cnt = 0;


class HoaDon{
public:
    string maHD, maKH, maMH;
    int sl;
    static int cnt;
};
int HoaDon::cnt = 0;


KhachHang dskh[25];
MatHang dsmh[45];


string docDong() {
    string s;
    do {
        getline(cin, s);
    } while (s.empty());
    return s;
}


string taoKH(){
    KhachHang::cnt++;
    string s = to_string(KhachHang::cnt);
    while(s.length() < 3) s = "0" + s;
    return "KH" + s;
}

string taoMH(){
    MatHang::cnt++;
    string s = to_string(MatHang::cnt);
    while(s.length() < 3) s = "0" + s;
    return "MH" + s;
}

string taoHD(){
    HoaDon::cnt++;
    string s = to_string(HoaDon::cnt);
    while(s.length() < 3) s = "0" + s;
    return "HD" + s;
}


istream& operator >> (istream &in, KhachHang &a){
    a.ma = taoKH();
    cin.ignore();
    a.ten = docDong();
    a.gt  = docDong();
    a.ns  = docDong();
    a.dc  = docDong();
    return in;
}


istream& operator >> (istream &in, MatHang &a){
    a.ma = taoMH();
    cin.ignore();
    a.ten = docDong();
    a.dvi = docDong();
    cin >> a.giamua >> a.giaban;
    return in;
}


istream& operator >> (istream &in, HoaDon &a){
    a.maHD = taoHD();
    cin >> a.maKH >> a.maMH >> a.sl;
    return in;
}


KhachHang timKH(string ma){
    for(int i = 0; i < KhachHang::cnt; i++){
        if(dskh[i].ma == ma) return dskh[i];
    }
    return KhachHang();
}


MatHang timMH(string ma){
    for(int i = 0; i < MatHang::cnt; i++){
        if(dsmh[i].ma == ma) return dsmh[i];
    }
    return MatHang();
}


ostream& operator << (ostream &out, HoaDon a){
    KhachHang k = timKH(a.maKH);
    MatHang m = timMH(a.maMH);

    long long thanhtien = 1LL * a.sl * m.giaban;

    out << a.maHD << " "
        << k.ten << " "
        << k.dc << " "
        << m.ten << " "
        << m.dvi << " "
        << m.giamua << " "
        << m.giaban << " "
        << a.sl << " "
        << thanhtien << endl;
    return out;
}


void sapxep(HoaDon a[], int n){
    
}

int main(){
    HoaDon dshd[105];
    int N,M,K,i;

    cin >> N;
    for(i=0;i<N;i++) cin >> dskh[i];

    cin >> M;
    for(i=0;i<M;i++) cin >> dsmh[i];

    cin >> K;
    for(i=0;i<K;i++) cin >> dshd[i];

    sapxep(dshd, K);

    for(i=0;i<K;i++) cout << dshd[i];

    return 0;
}
