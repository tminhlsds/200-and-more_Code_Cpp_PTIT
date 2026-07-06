#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int a[n],b[m];
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<m;i++){
			cin>>b[i];
		}
		long long max_val=a[0];
		for(int i=0;i<n;i++){
			if(a[i]>max_val) max_val=a[i];
		}
		long long min_val=b[0];
		for(int i=0;i<m;i++){
			if(b[i]<min_val) min_val=b[i];
		}
		cout<<max_val*min_val<<endl;
	}
}

