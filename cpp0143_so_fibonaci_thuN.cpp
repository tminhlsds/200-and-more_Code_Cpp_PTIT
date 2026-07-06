#include <bits/stdc++.h>
using namespace std;
long long fibo(long long n){
	if(n==1|| n==2) return 1;
	long long f1=1,f2=1,f;
	for(int i=3;i<=n;i++){
		f=f1+f2;
		f1=f2;
		f2=f;
	}
	return f2;
}
	
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		cout<<fibo(n);
		cout<<endl;
	}
		

}

