#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n][n];
		int r[n]={0},c[n]={0};
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				cin>>a[i][j];
				r[i]+=a[i][j];
				c[j]+=a[i][j];
			}
		}
		int cnt=0;
		for(int i=0;i<n;i++){
			cnt=max(cnt,r[i]);
		}
		for(int j=0;j<n;j++){
			cnt=max(cnt,c[j]);
		}
		long long ans=0;
		int i=0,j=0;
		while(i<n && j<n){
			int add=min(cnt-r[i],cnt-c[j]);
			r[i]+=add;
			c[j]+=add;
			ans+=add;
			if(r[i]==cnt) i++;
			if(c[j]==cnt) j++;
		}
		cout<<ans<<endl;
	}
}

