#include <bits/stdc++.h>
using namespace std;

class SinhVien{
	private:
		string msv,ten,lop,ngaysinh;
		float gpa;
		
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
		SinhVien(){
			msv="";
			ten="";
			lop="";
			ngaysinh="";
			gpa=0;
		}
		void nhap(){
			msv="B20DCCN001";
			getline(cin,ten);
			getline(cin,lop);
			
			string nd;
			getline(cin,nd);
			ngaysinh=chuanhoangay(nd);
			cin>>gpa;
		}
		void xuat(){
			cout<<msv<<" "<<ten<<" "<<lop<<" "<<ngaysinh<<" "<<fixed<<setprecision(2)<<gpa;
		}
};

int main(){
	SinhVien a;
	a.nhap();
	a.xuat();
	return 0;
}

