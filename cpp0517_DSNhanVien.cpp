#include <bits/stdc++.h>
using namespace std;

struct NhanVien{
	string ma,ten,gioitinh,date,dc,thue,hopdong;
};
string chuanhoangay(string s){
	if(s[1]=='/') s+="0"+s;
	if(s[4]=='/') s.insert(3,"0");
	return s;
}
string taoma(int i){
	string so=to_string(i);
	while(so.size()<5) so = "0"+so;
	return so;
}
void nhap(NhanVien &nv){
	static int solan=0;
	static int cnt=1;
	if(solan==0) cin.ignore();
	solan++;
	
	nv.ma=taoma(cnt++);
	getline(cin,nv.ten);
	getline(cin,nv.gioitinh);
	
	string ns;
	getline(cin,ns);
	nv.date=chuanhoangay(ns);
	
	getline(cin,nv.dc);
	getline(cin,nv.thue);
	
	string hd;
	getline(cin,hd);
	nv.hopdong=chuanhoangay(hd);
}
void inds(NhanVien ds[],int N){
	for(int i=0;i<N;i++){
		cout<<ds[i].ma<<" "<<ds[i].ten<<" "<<ds[i].gioitinh<<" "<<ds[i].date<<" "<<ds[i].dc<<" "<<ds[i].thue<<" "<<ds[i].hopdong<<endl;
	}
}

int main(){
	struct NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i = 0; i < N; i++) nhap(ds[i]);
    inds(ds,N);
    return 0;
}

