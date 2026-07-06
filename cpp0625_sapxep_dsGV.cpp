#include <bits/stdc++.h>
using namespace std;
int cnt=0;

class GiangVien{
private:
	string mgv,hoten,mon,ten;
public:
	GiangVien() {
	}
	string layten(string s){
		stringstream ss(s);
		string word ,last;
		while(ss>>word){
			last=word;
		}
		return last;
	}
	string viettat(string s){
		stringstream ss(s);
		string word,res="";
		while(ss>>word){
			res+=toupper(word[0]);
		}
		return res;
	}
	friend istream& operator>>(istream& is,GiangVien& g){
		cnt++;
		string s=to_string(cnt);
		if(s.length()<2) s="0"+s;
		g.mgv="GV"+s;
		
		is>>ws;
		getline(is,g.hoten);
		
		string bm;
		getline(is,bm);
		g.ten=g.layten(g.hoten);
		g.mon=g.viettat(bm);
		return is;
	}
	friend ostream& operator<<(ostream& os,GiangVien& g){
		os<<g.mgv<<" "<<g.hoten<<" "<<g.mon<<endl;
		return os;
	}
	string getten(){
		return ten;
	}
	string getma(){
		return mgv;
	}
};

bool cmp(GiangVien a,GiangVien b){
	if(a.getten() != b.getten()) return a.getten() < b.getten();
	return a.getma()<b.getma();
}


int main(){
	int n;
	cin>>n;
	GiangVien ds[100];
	for(int i=0;i<n;i++){
		cin>>ds[i];
	}
	sort(ds,ds+n,cmp);
	for(int i=0;i<n;i++){
		cout<<ds[i];
	}
	return 0;
}

