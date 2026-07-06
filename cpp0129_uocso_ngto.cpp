#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		int res=0;
		while(n){
			n/=p;
			res+=n;
		}
		cout<<res<<endl;
	}
}

