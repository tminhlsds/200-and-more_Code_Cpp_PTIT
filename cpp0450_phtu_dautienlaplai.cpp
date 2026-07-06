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
		unordered_set<int> s;
		int ans=-1;
		for(int i=0;i<n;i++){
			if(s.count(a[i])){
				ans=a[i];
				break;
			}
			s.insert(a[i]);
		}
		cout<<ans<<endl;
	}			
}

