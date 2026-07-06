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
		int n;
		cin>>n;
		int a[n];
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			if(fibo(a[i])) cout<<a[i]<<" ";
		}
		cout<<endl;
	}
}

