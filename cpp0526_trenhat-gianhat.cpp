#include <bits/stdc++.h>
using namespace std;

struct Nguoi{
	string ten;
	int dd,mm,yyyy;
};
bool sinhtruoc(Nguoi a,Nguoi b){
	if(a.yyyy!=b.yyyy) return a.yyyy<b.yyyy;
	if(a.mm!=b.mm) return a.mm < b.mm;
	return a.dd < b.dd;
}


int main(){
	int n;
	cin>>n;
	Nguoi ds[100];
	for(int i=0;i<n;i++){
		char sep;
		cin>>ds[i].ten;
		cin>>ds[i].dd>>sep>>ds[i].mm>>sep>>ds[i].yyyy;
	}
	int tre_nhat=0,gia_nhat=0;
	for(int i=1;i<n;i++){
		if(sinhtruoc(ds[tre_nhat],ds[i])) tre_nhat=i;
		if(sinhtruoc(ds[i],ds[gia_nhat])) gia_nhat=i;
	}
	cout<<ds[tre_nhat].ten<<endl;
	cout<<ds[gia_nhat].ten<<endl;

		
}

