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
		cout<<"DANH SACH SINH VIEN LOP "<<truyvan<<":"<<endl;
		for(int i=0;i<n;i++){
			if(ds[i].lop==truyvan){
				cout<<ds[i].msv<<" "<<ds[i].ten<<" "<<ds[i].lop<<" "<<ds[i].mail<<endl;
			}
		}	
	}
}

