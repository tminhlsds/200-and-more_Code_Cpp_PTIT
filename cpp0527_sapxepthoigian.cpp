#include <bits/stdc++.h>
using namespace std;

struct ThoiGian{
	int gio,phut,giay;
};
bool cmp(ThoiGian a,ThoiGian b){
	if(a.gio != b.gio) return a.gio<b.gio;
	if(a.phut != b.phut) return a.phut<b.phut;
	return a.giay<b.giay;
}

int main(){
	int n;
	cin>>n;
	ThoiGian ds[5000];
	for(int i=0;i<n;i++){
		cin>>ds[i].gio>>ds[i].phut>>ds[i].giay;
	}
	sort(ds,ds+n,cmp);
	for(int i=0;i<n;i++){
		cout<<ds[i].gio<<" "<<ds[i].phut<<" "<<ds[i].giay<<endl;
	}
	return 0;	
}

