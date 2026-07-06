#include <bits/stdc++.h>
using namespace std;


int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<long long> a(n);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		
		sort(a.begin(),a.end());
		long long g=0;
		for(int i=1;i<n;i++){
			g=__gcd(g,a[i]-a[i-1]);
		}
		int cnt=0;
		for(int i=1;i*i<=g;i++){
			if(g%i==0){
				cnt++;
				if(i!=g/i) cnt++;
			}
		}
		cout<<cnt<<endl;
	}


}

