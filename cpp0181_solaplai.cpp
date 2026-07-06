#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	while(b!=0){
		int r=a%b;
		a=b;
		b=r;
	}
	return a;
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int a,x,y;
		cin>>a>>x>>y;
		long long l=gcd(x,y);
		for(long long i=0;i<l;i++){
			cout<<a;
		}
		cout<<endl;
	}

}

