#include <bits/stdc++.h>
using namespace std;

struct SinhVien{
	string msv,ten,lop;
	double d1,d2,d3;
};
void nhap(SinhVien &sv){
	cin.ignore();

	getline(cin,sv.msv);
	getline(cin,sv.ten);
	getline(cin,sv.lop);
	cin>>sv.d1>>sv.d2>>sv.d3;

}

bool cmp(SinhVien a,SinhVien b){
	return a.msv<b.msv;
}
void sap_xep(SinhVien ds[],int n){
	sort(ds,ds+n,cmp);
}

void in_ds(SinhVien ds[],int n){
	for(int i=0;i<n;i++){
		cout<<i+1<<" "<<ds[i].msv<<" "<<ds[i].ten<<" "<<ds[i].lop<<" "<<fixed<<setprecision(1)<<ds[i].d1<<" "<<ds[i].d2<<" "<<ds[i].d3<<endl;
	}
}
	
int main(){
	int n;
    cin >> n;
    struct SinhVien *ds = new SinhVien[n];
    for(int i = 0; i < n; i++) {
    	nhap(ds[i]);
	}
	sap_xep(ds, n);
    in_ds(ds,n);
    return 0;
}

