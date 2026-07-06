#include <bits/stdc++.h>
using namespace std;

struct SinhVien{
	string msv,ten,lop,mail;
};

int main(){
	int n;
	cin>>n;
	vector<SinhVien> ds(n);
	for(int i=0;i<n;i++){
		cin>>ds[i].msv;
		cin.ignore();
		getline(cin,ds[i].ten);
		cin>>ds[i].lop>>ds[i].mail;
	}
	int q;
	cin>>q;
	while(q--){
		string truyvan;
		cin>>truyvan;
		string khoa=truyvan.substr(2,2);
		cout<<"DANH SACH SINH VIEN KHOA "<<truyvan<<":"<<endl;
		for(int i=0;i<n;i++){
			if(ds[i].lop.substr(1,2)==khoa){
				cout<<ds[i].msv<<" "<<ds[i].ten<<" "<<ds[i].lop<<" "<<ds[i].mail<<endl;
			}
		}
	}
}
	

