#include <bits/stdc++.h>
using namespace std;
int cnt=1;

struct SinhVien{
	int stt;
	string msv,ten,lop,mail,dn;
};
void nhap(SinhVien &sv){
	
	sv.stt=cnt++;
	getline(cin,sv.msv);
	getline(cin,sv.ten);
	getline(cin,sv.lop);
	getline(cin,sv.mail);
	getline(cin,sv.dn);
}

bool cmp(SinhVien a,SinhVien b){
	return a.ten<b.ten;
}
void sap_xep(SinhVien ds[],int n){
	sort(ds,ds+n,cmp);
}

int main(){
	int n;
	cin>>n;
	cin.ignore();
	struct SinhVien ds[100];
	for(int i=0;i<n;i++) nhap(ds[i]);
	int q;
	cin>>q;
	cin.ignore();
	while(q--){
		string doanhnghiep;
		getline(cin,doanhnghiep);
		vector<SinhVien> nhom;
		for(int i=0;i<n;i++){
			if(ds[i].dn==doanhnghiep){
				nhom.push_back(ds[i]);
			}
		}
		sort(nhom.begin(),nhom.end(),cmp);
		for(auto &sv : nhom){
			cout<<sv.stt<<" "<<sv.msv<<" "<<sv.ten<<" "<<sv.lop<<" "<<sv.mail<<" "<<sv.dn<<endl;
		}
	}
}

