#include <bits/stdc++.h>
using namespace std;

struct SinhVien {
    string ma, hoTen, lop, email;
};

string getMaNganh(string nganh) {
    for (auto &x : nganh) x = toupper(x);
    
    if (nganh == "KE TOAN") return "DCKT";
    if (nganh == "CONG NGHE THONG TIN") return "DCCN";
    if (nganh == "AN TOAN THONG TIN") return "DCAT";
    if (nganh == "VIEN THONG") return "DCVT";
    if (nganh == "DIEN TU") return "DCDT";
    return "";
}

void solve() {
    int n;
    cin>>n;

    vector<SinhVien> ds(n);
    for (int i = 0; i < n; i++) {
        cin >> ds[i].ma;
        cin.ignore();
        getline(cin, ds[i].hoTen);
        cin >> ds[i].lop >> ds[i].email;
    }

    int q;
    cin >> q;
    cin.ignore(); 
    while (q--) {
        string nganhTiengViet;
        getline(cin, nganhTiengViet);
        
        string header = nganhTiengViet;
        for (auto &c : header) c = toupper(c);
        cout << "DANH SACH SINH VIEN NGANH " << header << ":" << endl;

        string targetMa = getMaNganh(header);

        for (int i = 0; i < n; i++) {
            string svMaNganh = ds[i].ma.substr(3, 4);
            
            if (svMaNganh == targetMa) {
                if ((targetMa == "DCCN" || targetMa == "DCAT")) {
                    if (ds[i].lop[0] == 'E') continue; 
                }
                
                cout << ds[i].ma << " " << ds[i].hoTen << " " 
                     << ds[i].lop << " " << ds[i].email << endl;
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}

