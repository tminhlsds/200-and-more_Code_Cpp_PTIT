#include <bits/stdc++.h>
using namespace std;
struct phanso{
	long long tu,mau;
};
long long gcd(long long a,long long b){
	while(b!=0){
		long long r=a%b;
		a=b;
		b=r;
	}
	return a;
}
void rutgon(phanso &p){
	long long g=gcd(p.tu,p.mau);
	p.tu /=g;
	p.mau /=g;
}

int main(){
	struct phanso p;
	cin>>p.tu>>p.mau;
	rutgon(p);
	cout<<p.tu<<"/"<<p.mau;
}

