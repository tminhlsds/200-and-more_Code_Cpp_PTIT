#include <bits/stdc++.h>
using namespace std;

class SinhVien{
private:
	string msv,ten,lop,mail;
public:
	SinhVien(){
		msv=ten=lop=mail="";
	}
	friend istream& operator>>(istream& is,SinhVien& sv){
		is>>ws;
		getline(is,sv.msv);
		getline(is,sv.ten);
		getline(is,sv.lop);
		getline(is,sv.mail);
		return is;
	}
	friend ostream& operator<<(ostream& os,SinhVien& sv){
		os<<sv.msv<<" "<<sv.ten<<" "<<sv.lop<<" "<<sv.mail<<endl;
		return os;
	}
	string getma(){
		return msv;
	}
};

bool cmp(SinhVien a,SinhVien b){
	return a.getma() < b.getma();
}

int main(){
	vector<SinhVien> ds;
    SinhVien tmp;

    while (cin >> tmp) {
        ds.push_back(tmp);
    }
    sort(ds.begin(), ds.end(), cmp);
    for (int i = 0; i < ds.size(); i++) {
        cout << ds[i];
    }
    return 0;
}

