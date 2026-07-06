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
		sort(a.begin(),a.end());
		vector<int> res(n);
		int l=0,r=n-1;
		for(int i=0;i<n;i++){
			if(i%2==0){
				res[i]=a[r--];
			}
			else{
				res[i]=a[l++];
			}
		}
		for(int i=0;i<n;i++){
			cout<<res[i]<<" ";
		}
		cout<<endl;
	}
}

