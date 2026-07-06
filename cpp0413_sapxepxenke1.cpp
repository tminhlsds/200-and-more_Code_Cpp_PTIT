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
		int l=0,r=n-1;
		sort(a.begin(),a.end());
		vector<int> res;
		while(l<=r){
			if(l!=r){
				res.push_back(a[r]);
			}
			res.push_back(a[l]);
			l++;
			r--;
		}
		for(int i=0;i<res.size();i++){
			if(i) cout<<" ";
			cout<<res[i];	
		}
		cout<<endl;
	}
}

