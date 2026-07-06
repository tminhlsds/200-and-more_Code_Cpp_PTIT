#include <bits/stdc++.h>
using namespace std;
int cnt=0;

class GiangVien{
private:
	string ma,ten,mon,tenmon;
public:
	GiangVien(){
		ma=ten=mon=tenmon="";
	}
	string viettat(string s){
		stringstream ss(s);
		string word ,res="";
		while(ss>>word){
			res+=toupper(word[0]);
		}
		return res;
	}
	
	friend istream& operator>>(istream& is,GiangVien& g){
		cnt++;
		string s=to_string(cnt);
		if(s.size()<2) s="0"+s;
		g.ma="GV"+s;
		
		is>>ws;
		getline(is,g.ten);
		getline(is,g.tenmon);
		g.mon=g.viettat(g.tenmon);
		return is;
	}
	friend ostream& operator<<(ostream& os,GiangVien& g){
		os<<g.ma<<" "<<g.ten<<" "<<g.mon<<endl;
		return os;
	}
	string getbomon(){ return tenmon;}
	
};

int main(){
	int n;
	cin>>n;
	GiangVien ds[100];
	for(int i=0;i<n;i++){
		cin>>ds[i];
	}
	int q;
	cin>>q;
	cin.ignore();
	while(q--){
		string a;
		getline(cin,a);
		GiangVien tmp;
		string vt=tmp.viettat(a);
		cout<<"DANH SACH GIANG VIEN BO MON "<<vt<<":"<<endl;
		for(int i=0;i<n;i++){
			if(ds[i].getbomon()==a){
				cout<<ds[i];
			}
		}
	}
		
}

