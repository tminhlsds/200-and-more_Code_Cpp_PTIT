#include <bits/stdc++.h>
using namespace std;

struct MatHang{
	int ma;
	string ten,nhom;
	double mua,ban,loinhuan;
};
void nhap(MatHang ds[],int n){
	cin.ignore();
	for(int i=0;i<n;i++){
		ds[i].ma=i+1;
		getline(cin,ds[i].ten);
		getline(cin,ds[i].nhom);
		cin>>ds[i].mua>>ds[i].ban;
		ds[i].loinhuan=ds[i].ban-ds[i].mua;
		cin.ignore();
	}
}
bool cmp(MatHang a,MatHang b){
	return a.loinhuan>b.loinhuan;
}
void sapxep(MatHang ds[],int n){
	sort(ds,ds+n,cmp);
}

void in(MatHang ds[],int n){
	for(int i=0;i<n;i++){
		cout<<ds[i].ma<<" "<<ds[i].ten<<" "<<ds[i].nhom<<" "<<fixed<<setprecision(2)<<ds[i].loinhuan<<endl;
	}
}

int main(){
	int n;
	cin>>n;
	MatHang ds[50];
	nhap(ds,n);
	sapxep(ds,n);
	in(ds,n);
	return 0;
}

