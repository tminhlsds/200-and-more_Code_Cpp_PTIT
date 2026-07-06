#include <bits/stdc++.h>
using namespace std;

int cnt=0;
string viethoa(string s){
	for(int i=0;i<s.size();i++){
		s[i]=tolower(s[i]);
	}
	return s;
}

class GiangVien{
private:
	string ma,ten,mon;
public:
	GiangVien(){
		ma=ten=mon="";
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
		
		string bm;
		getline(is,bm);
		
		g.mon=g.viettat(bm);
		return is;
	}
	friend ostream& operator<<(ostream& os,GiangVien& g){
		os<<g.ma<<" "<<g.ten<<" "<<g.mon<<endl;
		return os;
	}
	string gethoten(){ return ten;}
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
	while(q--){
		string s;
		cin>>s;
		cout<<"DANH SACH GIANG VIEN THEO TU KHOA "<<s<<":"<<endl;
		string a=viethoa(s);
		for(int i=0;i<n;i++){
			string tenvietgon=viethoa(ds[i].gethoten());
			if(tenvietgon.find(a) != string::npos){
				cout<<ds[i];
			}
		}
	}
}

