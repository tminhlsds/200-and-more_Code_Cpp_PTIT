#include <bits/stdc++.h>
using namespace std;
int cnt=0;

class NhanVien{
private:
	string ma,ten,gioitinh,ngaysinh,dc,mst,hd;
public:
	NhanVien(){
		ma=ten=gioitinh=ngaysinh=dc=mst=hd="";
	}
	friend istream& operator>>(istream& is,NhanVien& nv){
		cnt++;
		string s=to_string(cnt);
		while(s.length()<5) s="0"+s;
		nv.ma=s;
		
		is>>ws;
		getline(is,nv.ten);
		is>>nv.gioitinh>>nv.ngaysinh;
		is>>ws;
		getline(is,nv.dc);
		is>>nv.mst>>nv.hd;
		return is;
	}
	friend ostream& operator<<(ostream& os,NhanVien& nv){
		os<<nv.ma<<" "<<nv.ten<<" "<<nv.gioitinh<<" "<<nv.ngaysinh<<" "<<nv.dc<<" "<<nv.mst<<" "<<nv.hd<<endl;
		return os;
	}
};

int main(){
    NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i=0;i<N;i++) cin >> ds[i];
    for(i=0;i<N;i++) cout << ds[i];
    return 0;
}

