#include <bits/stdc++.h>
using namespace std;

struct PhanSo{
	long long tu,mau;
};

PhanSo rutgon(PhanSo p){
	if(p.tu==0) return{0,1};
	long long g=__gcd(abs(p.tu) , abs(p.mau));
	p.tu/=g;
	p.mau/=g;
	if(p.mau<0){
		p.tu= -p.tu;
		p.mau =-p.mau;
	}
	return p;
}

PhanSo cong(PhanSo a,PhanSo b){
	PhanSo kq;
	kq.tu=a.tu*b.mau + b.tu*a.mau;
	kq.mau=a.mau*b.mau;
	return rutgon(kq);
}

PhanSo nhan(PhanSo a,PhanSo b){
	PhanSo kq;
	kq.tu=a.tu*b.tu;
	kq.mau=a.mau*b.mau;
	return rutgon(kq);
}

void process(PhanSo A,PhanSo B){
	PhanSo tong=cong(A,B);
	PhanSo C=nhan(tong,tong);
	C=rutgon(C);
	PhanSo D=nhan(nhan(A,B),C);
	D=rutgon(D);
	
	cout<<C.tu<<"/"<<C.mau<<" "<<D.tu<<"/"<<D.mau<<endl;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		PhanSo A;
		PhanSo B;
		cin>>A.tu>>A.mau>>B.tu>>B.mau;
		process(A,B);
	}
}

