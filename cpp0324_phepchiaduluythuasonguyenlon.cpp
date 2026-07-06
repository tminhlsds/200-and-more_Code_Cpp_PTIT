#include <bits/stdc++.h>
using namespace std;

//tinh x=a%m
long long chia1(string a,long long m){
	long long res=0;
	for(char c : a){
		res=(res*10 +(c-'0')) %m ;
	}
	return res;
}
//tinh x^b %m
long long chia2(long long a,long long b,long long m){
	long long res=1;
	a%=m;
	while(b>0){
		if(b %2==1){
			res=res*a%m;
		}
		a=a*a%m;
		b/=2;
	}
	return res;
}


int main(){
	int t;
	cin>>t;
	while(t--){
		string a;
		long long b,m;
		cin>>a>>b>>m;
		long long x=chia1(a,m);
		cout<<chia2(x,b,m)<<endl;
	}
	
}

