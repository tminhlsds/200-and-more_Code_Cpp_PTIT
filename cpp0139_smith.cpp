#include <bits/stdc++.h>
using namespace std;
bool ngto(int n){
	if(n<2) return false;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return false;
	}
	return true;
}
int tongchuso(int n){
	int sum=0;
	while(n!=0){
		sum+=n%10;
		n/=10;
	}
	return sum;
}
int uocngto(int n){
	int res=0;
	for(int i=2;i<=sqrt(n);i++){
		while(n%i==0){
			res+=tongchuso(i);
			n/=i;
		}
	}
	if(n>1) res+=tongchuso(n);
	
	return res;
}
		

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		if(ngto(n)) cout<<"NO"<<endl;
		else{
			if(tongchuso(n)==uocngto(n)) cout<<"YES"<<endl;
			else cout<<"NO"<<endl;
		}
			
	}
		
}

