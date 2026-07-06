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
		set<int> luu;
		for(int i=0;i<n;i++){
			long long x=a[i];
			if(x==0){
				luu.insert(0);
				continue;
			}
			while(x>0){
				luu.insert(x%10);
				x/=10;
			}
		}
		int ok=1;
		for(int d : luu){
			if(!ok) cout<<" ";
			cout<<d;
			ok=0;
		}
		cout<<endl;
	}
}

