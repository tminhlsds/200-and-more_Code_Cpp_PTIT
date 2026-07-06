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
		vector<int> xep=a;
		sort(xep.begin(),xep.end());
		int r=-1,l=-1;
		for(int i=0;i<n;i++){
			if(a[i]!=xep[i]){
				if(r==-1) r=i;
				l=i;
			}
		}
		if(r==-1) cout<<"1 1"<<endl;
		else cout<<r+1<<" "<<l+1<<endl;
	}
}

