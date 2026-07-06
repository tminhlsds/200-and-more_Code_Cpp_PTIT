#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		string s;
		cin>>s;
		map<char,int> mp;
		for(char x : s){
			mp[x]++;
		}
		long long ans=s.length(); //so xau con co 1 ki tu
		for(auto it : mp){
			ans+=it.second * (it.second-1)/2; // nC2
		}
		cout<<ans<<endl;
	}
}

