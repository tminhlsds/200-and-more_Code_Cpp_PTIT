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
		friend istream& operator>>(istream& is,SinhVien& sv){
			sv.msv="B20DCCN001";
			getline(is,sv.ten);
			getline(is,sv.lop);
			
			string nd;
			getline(is,nd);
			sv.ngaysinh=sv.chuanhoangay(nd);
			is>>sv.gpa;
			return is;
		}
		friend ostream& operator<<(ostream& os,const SinhVien& sv){
			os<<sv.msv<<" "<<sv.ten<<" "<<sv.lop<<" "<<sv.ngaysinh<<" "<<fixed<<setprecision(2)<<sv.gpa;
			return os;
		}
};

int main(){
	SinhVien a;
	cin>>a;
	cout<<a;
	return 0;
}


