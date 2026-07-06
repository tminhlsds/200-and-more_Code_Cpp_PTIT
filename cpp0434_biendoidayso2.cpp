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
		vector<int> res(n);
		for(int i=0;i<n;i++){
			if(i==0){
				res[i]=a[i]*a[i+1];
			}
			else if(i==n-1){
				res[i]=a[i]*a[i-1];
			}
			else{
				res[i]=a[i-1]*a[i+1];
			}
		}
		for(int i=0;i<n;i++){
			cout<<res[i]<<" ";
		}
		cout<<endl;
	}
}

