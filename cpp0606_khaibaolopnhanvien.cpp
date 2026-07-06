#include <bits/stdc++.h>
using namespace std;

class NhanVien{
private:
	string ma,ten,gioitinh,ngaysinh,dc,mst,hd;
	
	string chuanhoangay(string s){
			for(char &c : s){
				if(c=='/' || c=='-') c=' ';
			}
			stringstream ss(s);
			string d,m,y;
			ss>>d>>m>>y;
			if(d.size()==1) d="0" +d;
			if(m.size()==1) m="0"+m;
			return d +"/" +m+"/"+y;
		}
public:
	NhanVien(){
		ma="";
		ten="";
		gioitinh="";
		ngaysinh="";
		dc="";
		mst="";
		hd="";
	}
	friend istream& operator>>(istream& is,NhanVien& p){
		p.ma="00001";
		getline(is,p.ten);
		getline(is,p.gioitinh);
		
		string ns;
		getline(is,ns);
		p.ngaysinh=p.chuanhoangay(ns);
		
		getline(is,p.dc);
		getline(is,p.mst);
		
		string hopdong;
		getline(is,hopdong);
		p.hd=p.chuanhoangay(hopdong);
		return is;
	}
	friend ostream& operator<<(ostream& os,NhanVien& p){
		os<<p.ma<<" "<<p.ten<<" "<<p.gioitinh<<" "<<p.ngaysinh<<" "<<p.dc<<" "<<p.mst<<" "<<p.hd;
		return os;
	}
};

int main(){
	NhanVien a;
	cin>>a;
	cout<<a;
	return 0;
}

