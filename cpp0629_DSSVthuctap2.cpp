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

    int q;
    cin>>q;
    while(q--){
    	int a,b;
    	cin>>a>>b;
    	cout<<"DANH SACH DOANH NGHIEP NHAN TU "<<a<<" DEN "<<b<<" "<<"SINH VIEN:"<<endl;
    	for(int i=0;i<n;i++){
    		if(ds[i].getSo()>=a && ds[i].getSo()<=b) ds[i].xuat();
    	}
    }

    return 0;
}
