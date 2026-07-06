#include <bits/stdc++.h>
using namespace std;
class SinhVien{
private:
	string ma,ten,lop,date;
	float gpa;
	
	string chuanHoangay(string s) {
    	if (s[1] == '/') s = "0" + s;
    	if (s[4] == '/') s.insert(3, "0");
    	return s;
	}
	string chuanHoaten(string s){
		stringstream ss(s);
		string word,res="";
		while(ss>>word){
			word[0]=toupper(word[0]);
			for(int i=1;i<word.size();i++){
				word[i]=tolower(word[i]);
			}
			res+=word+" ";
		}
		if(!res.empty()) res.pop_back();
		return res;
	}
		
		
public:
	SinhVien(){
		ma="";
		ten="";
		lop="";
		date="";
		gpa=0;
	}
	friend istream &operator>>(istream& is,SinhVien& sv){
		sv.ma="B20DCCN001" ;
		string name;
		getline(is,name);
		sv.ten=sv.chuanHoaten(name);
		
		getline(is,sv.lop);
		
		string nd;
		getline(is,nd);
		sv.date=sv.chuanHoangay(nd);
		is>>sv.gpa;
		return is;
	}
	friend ostream& operator<<(ostream& os,const SinhVien& sv){
		os<<sv.ma<<" "<<sv.ten<<" "<<sv.lop<<" "<<sv.date<<" "<<fixed<<setprecision(2)<<sv.gpa;
		return os;
	}
	
};

int main(){
	SinhVien a;
    cin >> a;
    cout << a;
    return 0;
}

