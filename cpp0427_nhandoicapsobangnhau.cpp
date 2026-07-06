#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<int> a(n);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n-1;i++){
			if(a[i]!=0 && a[i]==a[i+1]){
				a[i] *= 2;
				a[i+1]=0;
			}
		}
		vector<int> res;
		for(int i=0;i<n;i++){
			if(a[i]!=0) res.push_back(a[i]);
		}
		while(res.size()<n){
			res.push_back(0);
		}
		for(int i=0;i<n;i++){
			cout<<res[i]<<" ";
		}
		cout<<endl;
	}
		
}

