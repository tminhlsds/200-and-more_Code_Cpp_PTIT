#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int> a ,pair<int,int> b){
	if(a.second != b.second) return a.second>b.second;
	return a.first<b.first;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<int> a(n);
		map<int,int> freg;
		for(int i=0;i<n;i++){
			cin>>a[i];
			freg[a[i]]++;
		}
		vector<pair<int,int>> v(freg.begin(),freg.end());
		sort(v.begin(),v.end(),cmp);
		for(auto p : v){
			for(int i=0;i<p.second;i++){
				cout<<p.first<<" ";
			}
		}
		cout<<endl;
	}
	
}

