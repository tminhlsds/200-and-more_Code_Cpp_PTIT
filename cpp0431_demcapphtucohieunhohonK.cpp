#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n,k;
		cin>>n>>k;
		vector<int> a(n);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		sort(a.begin(),a.end());
		long long cnt=0;
		int l=0;
		for(int r=1;r<n;r++){
			while(a[r]-a[l] >=k) l++;
			cnt+=r-l;
		}
		cout<<cnt<<endl;
	}
}

