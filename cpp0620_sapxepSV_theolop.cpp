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
	string getlop(){
		return lop;
	}
	string getma(){
		return msv;
	}
};

bool cmp(SinhVien a,SinhVien b){
	if(a.getlop() != b.getlop()) return a.getlop()<b.getlop();
	return a.getma()<b.getma();
}

int main(){
	int N;
    cin>>N;
    SinhVien ds[1000];
    for (int i = 0; i < N; i++) {
        cin >> ds[i];
    }
    sort(ds, ds + N, cmp);
    for (int i = 0; i < N; i++) {
        cout << ds[i];
    }
    return 0;
}

