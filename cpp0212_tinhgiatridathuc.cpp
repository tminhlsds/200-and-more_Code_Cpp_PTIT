#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n,x;
		cin>>n>>x;
		int a[n];
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		long long res=0;
		for(int i=0;i<n;i++){
			res = (res * x + a[i]) % 1000000007;
		}
		cout<<res<<endl;
	}
		
}

