#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<int> a(n);
		vector<int> v;
		for(int i=0;i<n;i++){
			cin>>a[i];
			v.push_back(a[i]);
		}
		sort(v.begin(),v.end());
		set<int> s(v.begin(),v.end());
		for(int i=0;i<n;i++){
			auto it=s.upper_bound(a[i]);
			if(it != s.end()){
				cout<<*it<<" ";
			}
			else{
				cout<<"_"<<" ";
			}
		}
		cout<<endl;
	}
		
}

