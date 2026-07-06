#include <bits/stdc++.h>
using namespace std;

class PhanSo{
private:
	long long tu,mau;
public:
	PhanSo(long long t=1,long long m=1){
		tu=t;
		mau=m;
	}
	void rutgon(){
		long long ucln=__gcd(tu,mau);
		tu/=ucln;
		mau/=ucln;
	}
	
	PhanSo operator+(const PhanSo& other) const{
		PhanSo kq;
		kq.tu=tu*other.mau+ other.tu*mau;
		kq.mau=mau*other.mau;
		kq.rutgon();
		return kq;
	}
	
	friend istream& operator>>(istream& is,PhanSo & p){
		is>>p.tu>>p.mau;
		return is;
	}
	friend ostream& operator<<(ostream& os,const PhanSo& p){
		os<<p.tu<<"/"<<p.mau;
		return os;
	}
};

int main(){
	PhanSo p(1,1), q(1,1);
	cin >> p >> q;
	cout << p + q;
	return 0;
}


