#include <bits/stdc++.h>
using namespace std;
bool fibo(long long n){
	if(n==0 || n==1) return true;
	long long f2=0,f1=1,f=f1+f2;
	while(f<n){
		f1=f2;
		f2=f;
		f=f1+f2;
	}
	return f==n;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		long long n;
		cin>>n; 
		if(fibo(n)) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}

