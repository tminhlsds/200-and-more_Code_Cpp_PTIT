#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k,b;
	cin>>n>>k>>b;
	vector<int> a(n+1,0);
	for(int i=0;i<b;i++){
		int x;
		cin>>x;
		a[x]=1;
	}
	int sum=0;
	for(int i=1;i<=k;i++){
		sum+=a[i];
	}
	int ans=sum;
	for(int i=k+1;i<=n;i++){
		sum=sum-a[i-k]+a[i];
		ans=min(ans,sum);
	}
	cout<<ans;
			
}

