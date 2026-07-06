#include <bits/stdc++.h>
using namespace std;
int solienke(long long n){
	while(n>=10){
			int a=n%10;
			int b=(n/10)%10;
			if(abs(a - b) != 1) return 0;
			n/=10;
		}
		return 1;
}
	
int main(){
	int t;
	cin>>t;
	while(t--){
		long long n;
		cin>>n;
		if(solienke(n)) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
		
		

}

