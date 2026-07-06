#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n,x;
		cin>>n>>x;
		unordered_set<int> s;
		int ok=0;
		for(int i=0;i<n;i++){
			int p;
			cin>>p;
			if(s.count(p+x) || s.count(p-x)){
				ok=1;
			}
			s.insert(p);
		}
		if(!ok) cout<<-1<<endl;
		else cout<<1<<endl;
	}
}

